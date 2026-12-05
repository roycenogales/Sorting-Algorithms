#include <ctime>
#include <random>
#include <iostream>
using namespace std;

//const int N = 100;
const int seed = 1;

void Swap(int *A, int x, int y){
  int z = A[x];
  A[x] = A[y];
  A[y] = z;
}

void Heapify(int *A, int n, int i){
  int left = 2*i+1;
  int right = 2*i+2;
  int largest = i;
  
  if(left < n && A[left] > A[largest]){
    largest = left;
  }
  if(right < n && A[right] > A[largest]){
    largest = right;
  }
  if(largest != i){
    Swap(A, i, largest);
    Heapify(A, n, largest);
  }
  return;
}

void HeapSort(int *A, int n){
  int start = (n/2)-1;
  for(int i = start; i >= 0; i--){
      Heapify(A, n, i);
  }
  
  for(int i = n-1; i > 0; i--){
    Swap(A, 0, i);

    Heapify(A, i, 0);
  }
  return;
}

int main(int argc, char *argv[]){
  int N = stoi(argv[1]);
  int A[N];
  clock_t t;
  clock_t total = 0;
  for(int i = 0; i < 10; i++){
    default_random_engine generator(seed);
    uniform_int_distribution distribution(0,N);
    for(int j = 0; j < N; j++){
      A[j] = distribution(generator);
    }
    t = clock();
    HeapSort(A, N);
    t = clock()-t;
    total += t;
  }
  printf("%f,", ((float)total)/CLOCKS_PER_SEC);
  //printf("N == %d\n", N);
  //printf("total == %f seconds\n", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
