# 

# 

# 

# 

# 

# Sorting Algorithms Analysis

## 12/07/26

## By: Royce Nogales

# Table of Contents {#table-of-contents}

[Table of Contents](#table-of-contents)

[1\. Introduction](#introduction)

[2\. Sorting Algorithms](#sorting-algorithms)

[2.1. Counting Sort](#counting-sort)

[2.2. Heap Sort](#heap-sort)

[2.3. Insertion Sort](#insertion-sort)

[2.4. Merge Sort](#merge-sort)

[2.5. Quick Sort](#quick-sort)

[2.6. Selection Sort](#selection-sort)

[3\. Analysis](#analysis)

[4\. Real-world Usage](#real-world-usage)

[4.1. Counting Sort](#counting-sort-1)

[4.2. Heap Sort](#heap-sort-1)

[4.3. Insertion Sort](#insertion-sort-1)

[4.4. Merge Sort](#merge-sort-1)

[4.5. Quick Sort](#quick-sort-1)

[4.6. Selection Sort](#selection-sort-1)

[5\. Why C++?](#why-c++?)

[6\. References](#references)

1. # Introduction {#introduction}

   This paper discusses 6 algorithms for sorting n integers in an array. The algorithms used are Counting Sort, Heap Sort, Insertion Sort, Merge Sort, Quick Sort, and Selection Sort. These algorithms will be explained, implemented, compared, and analyzed. 

2. # Sorting Algorithms {#sorting-algorithms}

   1. ## Counting Sort {#counting-sort}

      This algorithm works by finding the largest element in the array, and creating a second array of the size of the largest element plus 1\. The next step is to count the number of times each element appears in the array, this is done using the second array, in which each number is located at the index of itself within the second array. Each time a number is found, it increases its count within the second array. The next step is to calculate the positions of each last integer within its group of integers, this is done by adding the count at i-1 to i, starting at i \= 1\. The final step is to iterate over the initial array, and add each integer at the location dictated by the second array. Each time an integer is added, decrease the count within its index in the second array.

   2. ## Heap Sort {#heap-sort}

      This algorithm works by transforming an array of integers into a heap, then sorting that heap. Using the Heapify function, a heap is created from the array of unsorted integers. Then starting from the last element in the heap, we swap the first element with the last, then Heapify it from the last element. We keep swapping the first element with the next last element until the array is sorted.

   3. ## Insertion Sort {#insertion-sort}

      1. The way this algorithm works is by starting at the first element and swapping backwards until it finds an element that is smaller than it. This happens for each element until the array is sorted.

   4. ## Merge Sort {#merge-sort}

      This algorithm works by recursively splitting the array into halves until each array is a single element. Then each array is merged together until the array is one.

   5. ## Quick Sort {#quick-sort}

      This algorithm works by sorting each integer into one of two partitions. This is done by first selecting the element at the middle of the array, then swapping elements that are smaller to the left of the element, and swapping larger elements to the right side of the middle element. This is done recursively for each partition until each array is one element, in which then the array will be sorted.

   6. ## Selection Sort {#selection-sort}

      This sorting algorithm works by finding the smallest integer, then swapping it into the first unsorted index. This is repeated until the end of the array has been reached.

3. # Analysis {#analysis}

   Counting, Heap, Merge, and Quick sort algorithms seem to be linear, based on [Graph 1](#references). On the X axis is the number of integers, increasing at a rate of 2n, and the vertical axis is also at the same rate; therefore, a linear increase on this graph would be an n\*lgn increase. Compared to the expected time complexities of these algorithms all follow closely, except for Counting sort, which should take n\*m, but takes closer to n\*lgn time. As for Insertion Sort and Selection Sort, they increase at a faster rate, closer to n^2, which is also the expected time complexity. The fastest algorithm of the included algorithms is Counting sort by a wide margin. The next fastest algorithms are Quick sort, Merge sort, and Heap sort, all taking about the same time. The slowest algorithms were Selection sort, and Insertion sort, with Insertion sort being the slowest by about twice the amount of Selection sort.

4. # Real-world Usage {#real-world-usage}

   1. ## Counting Sort {#counting-sort-1}

      This would be used in a scenario where moving each element has a certain cost, such as rearranging heavy sculptures in a museum.

   2. ## Heap Sort {#heap-sort-1}

      Heap sort may be used when the input is already formatted as a heap.

   3. ## Insertion Sort {#insertion-sort-1}

      The common example used to show insertion sort is sorting cards within one’s hand whilst playing a card game. 

   4. ## Merge Sort {#merge-sort-1}

      This is a very common and efficient algorithm that is used in many various scenarios for sorting.

   5. ## Quick Sort {#quick-sort-1}

      One real world example of quick sort is sorting a card hand, in which you might first partition the cards into the 4 different card suits before using insertion sort to sort by number value.

   6. ## Selection Sort {#selection-sort-1}

      A real world example of the usage of selection sort is when swaps are high cost, such as sorting a bunch of heavy boxes where there is no extra space available.

5. # Why C++? {#why-c++?}

   C++ is a compiled language, meaning that it is initially compiled before being run. Compared to an interpreted language, a compiled language reduces the actual runtime of the program by spending that time compiling the program initially, meaning each time it’s run, it will be faster.

6. # References {#references}

   1. GitHub: [https\://github.com/roycenogales/Sorting-Algorithms](https://github.com/roycenogales/Sorting-Algorithms)  
   2. [https\://www\.geeksforgeeks.org/dsa/counting-sort/](https://www.geeksforgeeks.org/dsa/counting-sort/)  
   3. [https\://www\.geeksforgeeks.org/dsa/heap-sort/](https://www.geeksforgeeks.org/dsa/heap-sort/)  
   4. [https\://www\.geeksforgeeks.org/dsa/insertion-sort-algorithm/](https://www.geeksforgeeks.org/dsa/insertion-sort-algorithm/)  
   5. [https\://www\.geeksforgeeks.org/dsa/merge-sort/](https://www.geeksforgeeks.org/dsa/merge-sort/)  
   6. [https\://www\.geeksforgeeks.org/dsa/quick-sort-algorithm/](https://www.geeksforgeeks.org/dsa/quick-sort-algorithm/)  
   7. [https\://www\.geeksforgeeks.org/dsa/selection-sort-algorithm-2/](https://www.geeksforgeeks.org/dsa/selection-sort-algorithm-2/)  
   8. Counting Sort: 

```c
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
```

   9. Heap Sort:

```c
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
```

   10. Insertion Sort:

```c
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
```

   11. Merge Sort:

```c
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
```

   12. Quick Sort:

```c
void QuickSort(int *A, int min, int max){
  if(min == max){return;}
  int pivot = ((max-min)/2)+min;
  int low = min;
  int high = max;
  while(high-low > 0){ //the sorted lower and higher partitions should meet at the pivot. 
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
```

   13. Selection Sort:

```c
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
```

   14. Graph 1: Average Times at Log Base 2 Scale

![][image1]

15. Graph 2: Average Times, Regular Time Scale

![][image2]

[image1]: <data:image/png;base64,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>

[image2]: <data:image/png;base64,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>