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

void Merge(int *A, int left, int mid, int right){
  int n1 = mid-left+1;
  int n2 = right-mid;

  int L[n1];
  int R[n2];

  for(int i = 0; i < n1; i++){
    L[i] = A[left+i];
  }
  for(int i = 0; i < n2; i++){
    R[i] = A[mid+1+i];
  }

  int i = 0;
  int j = 0;
  int k = left;

  while(i < n1 || j < n2){
    if(i >= n1 && j < n2){
      A[k] = R[j];
      j++;
    }
    else if(j >= n2 && i < n1){
      A[k] = L[i];
      i++;
    }
    else if(L[i] <= R[j]){
      A[k] = L[i];
      i++;
    }
    else{
      A[k] = R[j];
      j++;
    }
    k++;
  }
}

void MergeSort(int *A, int left, int right){
  if(left >= right){return;}
  int mid = ((right-left)/2) + left;
  MergeSort(A, left, mid);
  MergeSort(A, mid+1, right);
  Merge(A, left, mid, right);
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
    MergeSort(A, 0, N-1);
    t = clock()-t;
    total += t;
  }
  printf("%f,", ((float)total)/CLOCKS_PER_SEC);
  return 0;
}
