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
	for N in 5000 10000 15000 20000 25000 30000 35000 40000 45000 50000 ; do \
	echo $$N ;\
	./Counting $$N >>output.csv ;\
	./Heap $$N >>output.csv ;\
	./Insertion $$N >>output.csv ;\
	./Merge $$N >>output.csv ;\
	./Quick $$N >>output.csv ;\
	./Selection $$N >>output.csv ;\
	done

test:
	for n in 10 50 100 500 ; do echo $$n ; done
