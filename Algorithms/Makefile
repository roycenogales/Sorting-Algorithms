#Makefile for the algorithms

Counting: Counting.cpp
	g++ Counting.cpp -o Counting

Heap: Heap.cpp
	g++ Heap.cpp -o Heap

Insertion: Insertion.cpp
	g++ Insertion.cpp -o Insertion

Merge: Merge.cpp
	g++ Merge.cpp -o Merge

Quick: Quick.cpp
	g++ Quick.cpp -o Quick

Selection: Selection.cpp
	g++ Selection.cpp -o Selection

all: Counting Heap Insertion Merge Quick Selection

clean:
	find . -type f -executable -exec rm '{}' \;
	rm *~

run: Counting Heap Insertion Merge Quick Selection
	for N in 100 200 400 800 1600 3200 6400 12800 25600 51200; do \
	echo $$N ;\
	./Counting $$N >>output.csv ;\
	./Heap $$N >>output.csv ;\
	./Insertion $$N >>output.csv ;\
	./Merge $$N >>output.csv ;\
	./Quick $$N >>output.csv ;\
	./Selection $$N >>output.csv ;\
	echo $$N is done ;\
	done

test:
	for n in 10 50 100 500 ; do echo $$n ; done
