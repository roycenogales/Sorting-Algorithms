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

int main(int argc, char *argv[]){
  int N = stoi(argv[1]);
  int A[N];
  clock_t t;
  clock_t total = 0;
  for(int i = 0; i < 10; i++){
    default_random_engine generator(seed+i);
    uniform_int_distribution distribution(0,N);
    distribution(generator);//without this line A[0] is 0 for some reason.
    for(int j = 0; j < N; j++){
      A[j] = distribution(generator);
    }
    t = clock();
    SelectionSort(A, N);
    t = clock()-t;
    total += t;
  }
  printf("%f,\n", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
