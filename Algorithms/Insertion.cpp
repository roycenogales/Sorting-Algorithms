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

void InsertionSort(int *A, int n){
  int insertionElement = 0;
  for(int i = 0; i < n; i++){
    insertionElement = i;
    for(int j = i-1; j >= 0; j--){
      if(A[insertionElement] < A[j]){
	Swap(A, insertionElement, j);
	insertionElement = j;
      }
    }
    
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
    for(int j = 0; j < N; j++){
      A[j] = distribution(generator);
      //printf("A[%d] == %d\n", j, A[j]);
    }
    t = clock();
    InsertionSort(A, N);
    t = clock()-t;
    total += t;
  }
  printf("N == %d\n", N);
  printf("total == %f seconds\n", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
