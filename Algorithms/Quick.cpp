#include <ctime>
#include <random>
#include <iostream>
#include <unistd.h>
using namespace std;

const int N = 100;
const int seed = 1;

void Swap(int *A, int x, int y){
  int z = A[x];
  A[x] = A[y];
  A[y] = z;
}

void QuickSort(int *A, int min, int max){
  if(min == max){return;}
  int pivot = ((max-min)/2)+min;
  int low = min;
  int high = max;
  //int i = low;
  while(high-low > 0){ //the sorted lower and higher partitions should meet at the pivot. 
    //if(low == pivot){Swap(A, pivot, pivot+1); pivot++;}
    if(A[low] <= A[pivot] && low < pivot){low++;}
    else if(A[low] > A[pivot]){
      if(high == pivot){
	pivot = low;
      }
      Swap(A, low, high);
      high--;
    }
    else if(A[high] > A[pivot]){
      high--;
    }
    else if(A[high] <= A[pivot]){
      if(low == pivot){
	Swap(A, pivot, pivot+1);
	pivot++;
      }
      if(pivot == high){}
      else{Swap(A, low, high);}
    }
  }
  if(pivot-1 <= min){}
  else{QuickSort(A, min, pivot-1);}
  if(pivot+1>=max){}
  else{
    QuickSort(A, pivot+1, max);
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
    QuickSort(A, 0, N-1);
    t = clock()-t;
    total += t;
  }
  /*for(int i = 0; i < N; i++){
      printf("A[%d] = %d\n", i, A[i]);
      }*/
  printf("N == %d\n", N);
  printf("total == %f seconds\n", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
