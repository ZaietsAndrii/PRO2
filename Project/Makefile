CXX = g++
OPCIONS = -g3 -D_GLIBCXX_DEBUG -Wall -Wextra -Werror -Wno-sign-compare -std=c++11

# Ficheros que se entregan (sin BinTree.hh)
ENTREGA = Alfabeto.hh Alfabeto.cc CjtAlfabetos.hh CjtAlfabetos.cc CjtMensajes.hh CjtMensajes.cc Mensaje.hh Mensaje.cc program.cc Makefile

all: program.exe

program.exe: program.o Alfabeto.o CjtAlfabetos.o CjtMensajes.o Mensaje.o
	$(CXX) $(OPCIONS) -o program.exe program.o Alfabeto.o CjtAlfabetos.o CjtMensajes.o Mensaje.o

program.o: program.cc Alfabeto.hh Mensaje.hh CjtAlfabetos.hh CjtMensajes.hh
	$(CXX) $(OPCIONS) -c program.cc

Alfabeto.o: Alfabeto.cc Alfabeto.hh
	$(CXX) $(OPCIONS) -c Alfabeto.cc

CjtAlfabetos.o: CjtAlfabetos.cc CjtAlfabetos.hh Alfabeto.hh
	$(CXX) $(OPCIONS) -c CjtAlfabetos.cc

CjtMensajes.o: CjtMensajes.cc CjtMensajes.hh Mensaje.hh CjtAlfabetos.hh Alfabeto.hh
	$(CXX) $(OPCIONS) -c CjtMensajes.cc

Mensaje.o: Mensaje.cc Mensaje.hh CjtAlfabetos.hh Alfabeto.hh
	$(CXX) $(OPCIONS) -c Mensaje.cc

practica.tar: $(ENTREGA)
	COPYFILE_DISABLE=1 tar -cvf practica.tar $(ENTREGA)

clean:
	rm -f *.o *.exe practica.tar

.PHONY: all clean
