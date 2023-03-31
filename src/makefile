CC=clang
CFLAGS=-std=c99 -Wall -Wextra -pedantic -fdiagnostics-color=always
CFLAGS+=-O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls
LDFLAGS+=-fsanitize=address

ALL_EXECUTABLES=graphe_test graphe_functions_tests list_tests


all: $(ALL_EXECUTABLES)

graphe_test : graphe_test.o graphe.o graphe_functions.o list.o

graphe_test.o : graphe.h graphe_test.c

graphe.o : graphe.h graphe.c

graphe_functions_tests : graphe_functions_tests.o graphe_functions.o list.o

graphe_functions_tests.o : graphe_functions_tests.c

graphe_functions.o : graphe_functions.c list.h graphe_functions.h

list_tests : list.o list_tests.o

list_tests.o : list_tests.c list.h

list.o : list.c list.h graphe_functions.h

clean: 
	rm -f *.o ${ALL_EXECUTABLES}

.SILENT: clean test

