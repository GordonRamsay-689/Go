files = ../get.o ../check.o ../place.o test_left.o test_place.o test_right.o test_above.o test_below.o test_at.o test_getSurrounded.o test_wouldSurround.o test_helpers.o test_wouldBecomeSurrounded.o
test: $(files) 
	g++ -g -O0 test.cpp $^ -o test

test_left.o: test_left.cpp ../get.o
	g++ -g -O0 -c test_left.cpp -o test_left.o

test_place.o: test_place.cpp ../get.o ../place.o
	g++ -g -O0 -c test_place.cpp -o test_place.o

test_right.o: test_right.cpp ../get.o
	g++ -g -O0 -c test_right.cpp -o test_right.o

test_above.o: test_above.cpp ../get.o
	g++ -g -O0 -c test_above.cpp -o test_above.o

test_below.o: test_below.cpp ../get.o
	g++ -g -O0 -c test_below.cpp -o test_below.o

test_at.o: test_at.cpp ../get.o
	g++ -g -O0 -c test_at.cpp -o test_at.o

test_getSurrounded.o: test_getSurrounded.cpp ../get.o test_helpers.o
	g++ -g -O0 -c test_getSurrounded.cpp -o test_getSurrounded.o

test_wouldSurround.o: test_wouldSurround.cpp ../get.o ../check.o test_helpers.o
	g++ -g -O0 -c test_wouldSurround.cpp -o test_wouldSurround.o

test_wouldBecomeSurrounded.o: test_wouldBecomeSurrounded.cpp ../get.o ../check.o test_helpers.o
	g++ -g -O0 -c test_wouldBecomeSurrounded.cpp -o test_wouldBecomeSurrounded.o

test_helpers.o: test_helpers.cpp
	g++ -g -O0 -c test_helpers.cpp -o test_helpers.o

../check.o: ../check.cpp ../get.o
	g++ -g -O0 -c ../check.cpp -o ../check.o

../get.o: ../get.cpp
	g++ -g -O0 -c ../get.cpp -o ../get.o

../place.o: ../place.cpp
	g++ -g -O0 -c ../place.cpp -o ../place.o

clean: 
	rm -f *.o ../*.o test