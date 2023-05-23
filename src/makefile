CC=clang
CFLAGS=-std=c99 -Wall -Wextra -pedantic -fdiagnostics-color=always
CFLAGS+=-O0 -g3 -fsanitize=address -fno-omit-frame-pointer -fno-optimize-sibling-calls
LDFLAGS+=-fsanitize=address

ALL_EXECUTABLES=graphe_test graphe_functions_test stationjsonTest vehiculejsonTest graphe_dijkstra_test simulation_test OptiRoad generTabTest simulation_vehiculejsonTest simulation_stationjsonTest simulation_graphe_test simulation_graphe_dijkstra_test simulation_test


all: $(ALL_EXECUTABLES)

filesAttenteTest : filesAttenteTest.o filesAttente.o

filesAttenteTest.o : filesAttenteTest.c filesAttente.h

filesAttente.o : filesAttente.c filesAttente.h

linked_list_int.o : linked_list_int.c linked_list_int.h

generTabTest : generTabTest.o generTab.o

generTabTest.o : generTabTest.c generTab.h

generTab.o : generTab.c generTab.h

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


linked_list_long.o : linked_list_long.c linked_list_long.h

simulation_vehiculejsonTest : simulation_vehiculejsonTest.o simulation_vehiculejson.o linked_list_long.o 

simulation_vehiculejsonTest.o : simulation_vehiculejsonTest.c simulation_vehiculejson.h linked_list_long.h

simulation_vehiculejson.o : simulation_vehiculejson.c simulation_vehiculejson.h linked_list_long.h

linked_list_voiture.o : linked_list_voiture.c linked_list_voiture.h

simulation_stationjsonTest : simulation_stationjsonTest.o simulation_stationjson.o linked_list_voiture.o simulation_vehiculejson.o linked_list_long.o

simulation_stationjsonTest.o : simulation_stationjsonTest.c simulation_stationjson.h

simulation_stationjson.o : simulation_stationjson.c simulation_stationjson.h

simulation_graphe_dijkstra.o: simulation_graphe_dijkstra.c simulation_graphe.h simulation_vehiculejson.h simulation_stationjson.h graphe_functions.h simulation_graphe_dijkstra.h 

simulation_graphe_dijkstra_test.o: simulation_graphe_dijkstra_test.c simulation_graphe.h simulation_vehiculejson.h simulation_stationjson.h graphe_functions.h simulation_graphe_dijkstra.h

simulation_graphe_dijkstra_test: simulation_graphe_dijkstra_test.o simulation_graphe_dijkstra.o simulation_graphe.o simulation_vehiculejson.o simulation_stationjson.o graphe_functions.o linked_list_long.o linked_list_voiture.o

simulation_graphe_test : simulation_graphe_test.o simulation_graphe.o graphe_functions.o simulation_stationjson.o linked_list_voiture.o simulation_vehiculejson.o linked_list_long.o

simulation_graphe_test.o : simulation_graphe.h simulation_graphe_test.c

simulation_graphe.o : simulation_graphe.h simulation_graphe.c

linked_list_int_long.o : linked_list_int_long.c linked_list_int_long.h

simulation.o: simulation.c simulation.h

simulation_test.o: simulation_test.c simulation.h simulation_graphe.h

simulation_test: simulation_test.o simulation.o simulation_graphe.o simulation_vehiculejson.o simulation_stationjson.o graphe_functions.o simulation_graphe_dijkstra.o generTab.o linked_list_int_long.o linked_list_long.o linked_list_voiture.o

clean: 
	rm -f *.o ${ALL_EXECUTABLES}

test : graphe_test graphe_functions_test stationjsonTest vehiculejsonTest graphe_dijkstra_test simulation_test generTabTest simulation_vehiculejsonTest simulation_stationjsonTest simulation_graphe_test simulation_graphe_dijkstra_test simulation_test
	./stationjsonTest 
	./vehiculejsonTest  
	./graphe_functions_test 
	./graphe_test
	./graphe_dijkstra_test
	./generTabTest
	./simulation_vehiculejsonTest
	./simulation_stationjsonTest
	./simulation_graphe_test
	./simulation_graphe_dijkstra_test
	./simulation_test

.SILENT: clean test

