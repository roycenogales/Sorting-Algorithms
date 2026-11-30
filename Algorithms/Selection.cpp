#include <ctime>
#include <random>
#include <iostream>
using namespace std;

const int N = 100;
const int seed = 1;

void Swap(int *A, int x, int y){
  int z = A[x];
  A[x] = A[y];
  A[y] = z;
}

void SelectionSort(int *A, int n){
  int minIndex;
  int sortedIndex = 0;

  while(sortedIndex < n){
    minIndex = sortedIndex;
    for(int i = sortedIndex; i < n; i++){
      if(A[i] < A[minIndex]){minIndex = i;}
    }
    Swap(A, sortedIndex, minIndex);
    sortedIndex++;
  }
  return;
}

int main(){
  int A[N];
  clock_t t;
  clock_t total = 0;
  for(int i = 0; i < 10; i++){
    default_random_engine generator(seed);
    uniform_int_distribution distribution(0,N);
    for(int i = 0; i < N; i++){
      A[i] = distribution(generator);
      //printf("A[%d] = %d\n", i, A[i]);
    }
    t = clock();
    SelectionSort(A, N);
    t = clock()-t;
    total += t;
    //printf("It took %ld clicks (%f seconds)\n", t, ((float)t)/CLOCKS_PER_SEC);
  }
  printf("N == %d\n", N);
  printf("total == %f seconds\n", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
