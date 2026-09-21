# Lance les tests d'un exercice sans CTester : ce depot, le depot solutions, gcc.
#
#   make test EX=tp6-ex1                 les tests Unity contre le corrige de reference
#   make test EX=tp6-ex1 SRC=~/essai     les memes tests contre un autre code
#   make run  EX=cours4-ex1              mode io : la sortie a cote de ce qui est attendu
#   make clean
#
# Le corrige est cherche dans exercises/<id>/solution s'il existe, sinon dans le depot
# solutions voisin, comme le fait scripts/verify_content.py de CTester.
#
# Ce ne sont PAS les options de production : ni sanitizers, ni minuterie, ni codes de
# sortie 10/11/12/86. CTester juge dans un bac a sable (worker/build-*.sh) ; ce fichier
# sert a travailler en local, pas a reproduire le verdict.

EX        ?=
SOLUTIONS ?= ../../solutions
BUILD     ?= build

# CC est deja defini par make (cc) : ?= ne mordrait pas. gnu23 n'existe pas avant gcc 13.
CC   = gcc
STD ?= $(shell $(CC) -std=gnu23 -E -x c /dev/null >/dev/null 2>&1 && echo gnu23 || echo gnu2x)

ASSESS = exercises/$(EX)/assessment

# tp6-ex1 -> tp6/ex1, mais verif-tp2-debogage -> verif/tp2-debogage : la coupure est au
# premier tiret seulement, comme cote CTester.
HEAD = $(word 1,$(subst -, ,$(EX)))
TAIL = $(patsubst $(HEAD)-%,%,$(EX))
SRC ?= $(firstword $(wildcard exercises/$(EX)/solution $(SOLUTIONS)/$(EX) $(SOLUTIONS)/$(HEAD)/$(TAIL)))

.PHONY: test run clean guard

# -DUNITY_INCLUDE_DOUBLE n'est pas facultatif : sans lui Unity 2.6 compile
# TEST_ASSERT_DOUBLE_WITHIN en talon qui echoue toujours.
test: guard
	@test -f $(ASSESS)/unity.json || { echo "$(EX) n'est pas un exercice unity"; exit 2; }
	@mkdir -p $(BUILD)
	$(CC) -std=$(STD) -Wall -Wextra -DUNITY_INCLUDE_DOUBLE \
	  -Ishared/unity -I$(SRC) -I$(ASSESS) \
	  $(SRC)/*.c $(ASSESS)/test_*.c shared/unity/unity.c \
	  -o $(BUILD)/$(EX) -lm
	@$(BUILD)/$(EX)

run: guard
	@test -f $(ASSESS)/io.json || { echo "$(EX) n'est pas un exercice io"; exit 2; }
	@mkdir -p $(BUILD)
	$(CC) -std=$(STD) -Wall -Wextra -I$(SRC) $(SRC)/*.c -o $(BUILD)/$(EX) -lm
	@python3 tools/run_cases.py $(ASSESS)/io.json $(BUILD)/$(EX)

guard:
	@test -n "$(EX)" || { echo "usage : make test EX=<exercice>"; exit 2; }
	@test -d $(ASSESS) || { echo "exercice inconnu : $(EX)"; exit 2; }
	@test -n "$(SRC)" || { echo "aucun corrige pour $(EX) : passe SRC=<repertoire>, ou ecris exercises/$(EX)/solution/"; exit 2; }

clean:
	rm -rf $(BUILD)
