CC=clang
CFLAGS=-std=c99 -Wall -Wextra -pedantic -fdiagnostics-color=always
CFLAGS+=-O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls
LDFLAGS+=-fsanitize=address

ALL_EXECUTABLES=graphe_test graphe_functions_test stationjsonTest vehiculejsonTest graphe_dijkstra_test simulation_test OptiRoad


all: $(ALL_EXECUTABLES)

OptiRoad.o : OptiRoad.c graphe_dijkstra.h

OptiRoad : graphe_dijkstra.o graphe.o vehiculejson.o stationjson.o graphe_functions.o OptiRoad.o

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

graphe_functions_test : graphe_functions_test.o graphe_functions.o

graphe_functions_test.o : graphe_functions_test.c

graphe_functions.o : graphe_functions.c graphe_functions.h

graphe_dijkstra.o: graphe_dijkstra.c graphe.h vehiculejson.h stationjson.h graphe_functions.h graphe_dijkstra.h

graphe_dijkstra_test.o: graphe_dijkstra_test.c graphe.h vehiculejson.h stationjson.h graphe_functions.h graphe_dijkstra.h

graphe_dijkstra_test: graphe_dijkstra_test.o graphe_dijkstra.o graphe.o vehiculejson.o stationjson.o graphe_functions.o

generTab.o : generTab.c generTab.h

generTab : generTab.o

filesAttente.o : filesAttente.h filesAttente.c

filesAttente : filesAttente.o

simulation.o: simulation.c graphe.h vehiculejson.h stationjson.h graphe_functions.h graphe_dijkstra.h generTab.h filesAttente.h

simulation_test.o: simulation_test.c graphe.h vehiculejson.h stationjson.h graphe_functions.h graphe_dijkstra.h generTab.h filesAttente.h

simulation_test: simulation_test.o simulation.o graphe.o vehiculejson.o stationjson.o graphe_functions.o graphe_dijkstra.o generTab.o

clean: 
	rm -f *.o ${ALL_EXECUTABLES}

test : graphe_test graphe_functions_test stationjsonTest vehiculejsonTest graphe_dijkstra_test simulation_test
	./stationjsonTest 
	./vehiculejsonTest  
	./graphe_functions_test 
	./graphe_test
	./graphe_dijkstra_test
	./simulation_test

.SILENT: clean test

