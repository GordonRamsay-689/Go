files = bin/get.o bin/check.o bin/place.o bin/test_left.o bin/test_place.o bin/test_right.o bin/test_above.o bin/test_below.o bin/test_at.o bin/test_getSurrounded.o bin/test_wouldSurround.o bin/test_helpers.o bin/test_wouldBecomeSurrounded.o
test: $(files) 
	g++ -g -O0 test.cpp $^ -o test

bin/test_left.o: tests_api/test_left.cpp bin/get.o
	g++ -g -O0 -c tests_api/test_left.cpp -o bin/test_left.o

bin/test_place.o: tests_api/test_place.cpp bin/get.o bin/place.o
	g++ -g -O0 -c tests_api/test_place.cpp -o bin/test_place.o

bin/test_right.o: tests_api/test_right.cpp bin/get.o
	g++ -g -O0 -c tests_api/test_right.cpp -o bin/test_right.o

bin/test_above.o: tests_api/test_above.cpp bin/get.o
	g++ -g -O0 -c tests_api/test_above.cpp -o bin/test_above.o

bin/test_below.o: tests_api/test_below.cpp bin/get.o
	g++ -g -O0 -c tests_api/test_below.cpp -o bin/test_below.o
$0
bin/test_at.o: tests_api/test_at.cpp bin/get.o
	g++ -g -O0 -c tests_api/test_at.cpp -o bin/test_at.o

bin/test_getSurrounded.o: tests_api/test_getSurrounded.cpp bin/get.o bin/test_helpers.o
	g++ -g -O0 -c tests_api/test_getSurrounded.cpp -o bin/test_getSurrounded.o

bin/test_wouldSurround.o: tests_api/test_wouldSurround.cpp bin/get.o bin/check.o bin/test_helpers.o
	g++ -g -O0 -c tests_api/test_wouldSurround.cpp -o bin/test_wouldSurround.o

bin/test_wouldBecomeSurrounded.o: tests_api/test_wouldBecomeSurrounded.cpp bin/get.o bin/check.o bin/test_helpers.o
	g++ -g -O0 -c tests_api/test_wouldBecomeSurrounded.cpp -o bin/test_wouldBecomeSurrounded.o

bin/test_helpers.o: tests_api/test_helpers.cpp
	g++ -g -O0 -c tests_api/test_helpers.cpp -o bin/test_helpers.o

bin/check.o: ../api/check.cpp bin/get.o
	g++ -g -O0 -c ../api/check.cpp -o bin/check.o

bin/get.o: ../api/get.cpp
	g++ -g -O0 -c ../api/get.cpp -o bin/get.o

bin/place.o: ../api/place.cpp
	g++ -g -O0 -c ../api/place.cpp -o bin/place.o

clean: 
	rm -f bin/*.o test