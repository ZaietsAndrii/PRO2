CXX = g++
OPCIONS = -g3 -D_GLIBCXX_DEBUG -Wall -Wextra -Werror -Wno-sign-compare -std=c++17 -fno-extended-identifiers

all: main.exe

main.exe: main.o Paquete.o Dron.o CentroLogistico.o
	$(CXX) $(OPCIONS) -o main.exe main.o Paquete.o Dron.o CentroLogistico.o

main.o: main.cc Paquete.hh Dron.hh CentroLogistico.hh
	$(CXX) $(OPCIONS) -c main.cc

Paquete.o: Paquete.cc
	$(CXX) $(OPCIONS) -c Paquete.cc

Dron.o: Dron.cc Paquete.hh
	$(CXX) $(OPCIONS) -c Dron.cc

CentroLogistico.o: CentroLogistico.cc Paquete.hh Dron.hh
	$(CXX) $(OPCIONS) -c CentroLogistico.cc

clean:
	rm -f *.o *.exe

.PHONY: all test clean
