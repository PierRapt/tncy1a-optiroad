all: graphe_functions_tests.o graphe_functions.o
	clang -Wall -Wextra -pedantic -O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls graphe_functions.o graphe_functions_tests.o -o graphe_functions_tests

graphe_functions_tests : graphe_functions_tests.o graphe_functions.o
	clang -Wall -Wextra -pedantic -O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls graphe_functions.o graphe_functions_tests.o -o graphe_functions_tests

graphe_functions_tests.o : graphe_functions_tests.c
	clang -Wall -Wextra -pedantic -O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls -c graphe_functions_tests.c

graphe_functions.o : graphe_functions.c
	clang -Wall -Wextra -pedantic -O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls -c graphe_functions.c

clean:
	@rm -f graphe_functions.o graphe_functions_tests.o graphe_functions_tests
