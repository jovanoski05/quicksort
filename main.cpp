// Testing quicksort algorithm

#include <iostream>
#include <vector>

#include "quicksort.h"

using namespace std;

int main()
{
    vector<int> arr1 = {2, 5, 3, 10, 8, 12, 4};
    vector<int> arr2 = {2, 5, 3, 10, 8, 12, 4};

    cout<<"Sorting array 1: ";
    print_array(arr1);

    quicksort_recursion(arr1, 0, arr1.size() - 1);

    cout<<"Sorted array: ";
    print_array(arr1);

    cout<<"-------------\n";

    cout<<"Sorting array 2: ";
    print_array(arr2);

    quicqsort_iterative(arr2, 0, arr2.size()-1);

    cout<<"Sorted array: ";
    print_array(arr2);


    return 0;
}