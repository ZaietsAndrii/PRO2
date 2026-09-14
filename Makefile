program1.exe: main.o Data.o Event.o Calendari.o
	g++ -o program1.exe main.o Data.o Event.o Calendari.o

main.o: main.cc Data.hh Event.hh Calendari.hh
	g++ -Wall -c main.cc
