program1.exe: main.o Data.o Event.o Calendari.o
	g++ -o program1.exe main.o Data.o Event.o Calendari.o

main.o: main.cc Data.hh Event.hh Calendari.hh
	g++ -Wall -c main.cc

Data.o: Data.cc Data.hh
	g++ -Wall -c Data.cc

Event.o: Event.cc Event.hh Data.hh
	g++ -Wall -c Event.cc

Calendari.o: Calendari.cc Calendari.hh Event.hh Data.hh
	g++ -Wall -c Calendari.cc
