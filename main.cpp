// Testing quicksort algorithm

#include <iostream>
#include <stack>
#include <utility>

// #include "quicksort.h"

using namespace std;

int partition(int arr[],int low, int high)
{
    int pivot=arr[high];
    int i=low-1;
    for (int j=low;j<high;j++)
    {
        if (pivot>arr[j])
        {
            i++;
            swap(arr[j],arr[i]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}

void quicksort_rec(int arr[],int low, int high)
{
    if (low<high)
    {
        int pivotindex=partition(arr, low, high);

        quicksort_rec(arr,low,pivotindex-1);
        quicksort_rec(arr,pivotindex+1,high);
    }

}


void print_arr(int arr[], int n)
{
    for (int i=0; i<n; i++)
        cout<<arr[i]<<" ";

    cout<<endl;
}


int main()
{
    int n;
    cin>>n;
    int niza[n];

    for (int i=0; i<n; i++)
        cin>>niza[n];
    
    quicksort_rec(niza, 0, n-1);

    print_arr(niza, n);
    return 0;
}