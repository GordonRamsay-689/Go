files = ../get.o test_left.o test_right.o test_above.o test_below.o test_at.o
test: $(files) 
	g++ test.cpp $^ -o test

test_left.o: ../get.o test_settings.o
	g++ -c test_left.cpp -o test_left.o

test_right.o: ../get.o test_settings.o
	g++ -c test_right.cpp -o test_right.o

test_above.o: ../get.o test_settings.o
	g++ -c test_above.cpp -o test_above.o

test_below.o: ../get.o test_settings.o
	g++ -c test_below.cpp -o test_below.o

test_at.o: ../get.o test_settings.o
	g++ -c test_at.cpp -o test_at.o

../get.o: ../constants.o
	g++ -c ../get.cpp -o ../get.o

../constants.o: 
	g++ -c ../constants.h -o ../constants.o

test_settings.o: 
	g++ -c test_settings.h -o test_settings.o

clean: 
	rm -f *.o ../*.o test