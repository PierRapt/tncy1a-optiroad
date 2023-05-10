CC=clang
CFLAGS=-std=c99 -Wall -Wextra -pedantic -fdiagnostics-color=always
CFLAGS+=-O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls
LDFLAGS+=-fsanitize=address

ALL_EXECUTABLES=graphe_test graphe_functions_tests stationjsonTest vehiculejsonTest graphe_dijkstra


all: $(ALL_EXECUTABLES)

vehiculejsonTest : vehiculejsonTest.o vehiculejson.o

vehiculejsonTest.o : vehiculejsonTest.c vehiculejson.h

vehiculejson.o : vehiculejson.c vehiculejson.h

stationjsonTest : stationjsonTest.o stationjson.o

stationjsonTest.o : stationjsonTest.c stationjson.h

stationjson.o : stationjson.c stationjson.h

graphe_test : graphe_test.o graphe.o graphe_functions.o stationjson.o

graphe_test.o : graphe.h graphe_test.c

graphe.o : graphe.h graphe.c

stationjson.o : stationjson.h stationjson.c

vehiculejson.o : vehiculejson.h vehiculejson.c

graphe_functions_tests : graphe_functions_tests.o graphe_functions.o

graphe_functions_tests.o : graphe_functions_tests.c

graphe_functions.o : graphe_functions.c graphe_functions.h

graphe_dijkstra.o: graphe_dijkstra.c graphe.h vehiculejson.h stationjson.h graphe_functions.h 

graphe_dijkstra: graphe_dijkstra.o graphe.o vehiculejson.o stationjson.o graphe_functions.o

clean: 
	rm -f *.o ${ALL_EXECUTABLES}

.SILENT: clean test

