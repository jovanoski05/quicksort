#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>
#include <utility>

using namespace std;

int partition(vector<int>& arr, int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j<high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i+1], arr[high]);
    return i+1;

}

void quicksort_recursion(vector<int>& arr, int low, int high)
{
    if (low < high)
    {
        int partition_index = partition(arr, low, high);

        quicksort_recursion(arr, low, partition_index-1);
        quicksort_recursion(arr, partition_index+1, high);

    }
}

void quicqsort_iterative(vector<int>& arr, int low, int high)
{
    if (low >= high) return;

    stack<pair<int, int> > st;

    st.push({low, high});

    while (!st.empty())
    {
        pair<int, int> curr = st.top();
        st.pop();

        int l = curr.first;
        int h = curr.second;

        int pivot_index = partition(arr, l, h);

        if (pivot_index - 1 > l)
        {
            st.push({l, pivot_index-1});
        }

        if (pivot_index + 2 < h)
        {
            st.push({pivot_index + 1, h});
        }
    }

}

void print_array(vector<int>& arr)
{
    for (auto x : arr)
        cout<<x<<" ";
    
    cout<<"\n";
}