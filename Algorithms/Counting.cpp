#include <ctime>
#include <random>
#include <iostream>
using namespace std;

//const int N = 100;
const int seed = 1;

void CountingSort(int *A, int n){
  //int *countArr = nullptr;
  int maxValue = 0;
  int ret[n];
  for(int i = 0; i < n; i++){
    if(A[i] >= maxValue){
      maxValue = A[i];
    }
  }
  maxValue++; //adjusts the size to account for the largest element
  int countArr[maxValue];
  for(int i = 0; i < maxValue; i++){
    countArr[i] = 0;
  }
  for(int i = 0; i < n; i++){
    countArr[A[i]]++;
  }
  for(int i = 1; i < maxValue; i++){
    countArr[i] += countArr[i-1];
  }
  for(int i = 0; i < n; i++){
    ret[countArr[A[i]]-1] = A[i];
    countArr[A[i]]--;
  }
  for(int i = 0; i < n; i++){
    A[i] = ret[i];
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
    CountingSort(A, N);
    t = clock()-t;
    total += t;
  }
  printf("%d,%f,", N, ((float)total)/CLOCKS_PER_SEC);
  
  
  //printf("N == %d\n", N);
  //printf("total == %f seconds\n", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
