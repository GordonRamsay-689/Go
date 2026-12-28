files = ../get.o test_left.o test_right.o test_above.o test_below.o test_at.o test_getSurrounded.o
test: $(files) 
	g++ -g -O0 test.cpp $^ -o test

test_left.o: test_left.cpp ../get.o
	g++ -g -O0 -c test_left.cpp -o test_left.o

test_right.o: test_right.cpp ../get.o
	g++ -g -O0 -c test_right.cpp -o test_right.o

test_above.o: test_above.cpp ../get.o
	g++ -g -O0 -c test_above.cpp -o test_above.o

test_below.o: test_below.cpp ../get.o
	g++ -g -O0 -c test_below.cpp -o test_below.o

test_at.o: test_at.cpp ../get.o
	g++ -g -O0 -c test_at.cpp -o test_at.o

test_getSurrounded.o: test_getSurrounded.cpp ../get.o
	g++ -g -O0 -c test_getSurrounded.cpp -o test_getSurrounded.o

../get.o: ../get.cpp
	g++ -g -O0 -c ../get.cpp -o ../get.o

clean: 
	rm -f *.o ../*.o test