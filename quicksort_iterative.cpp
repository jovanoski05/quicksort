#include <iostream>
#include <stack>
#include <utility>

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

void quicksort_it(int arr[], int low, int high)
{

    stack<pair<int, int> > limits;
    limits.push({low, high});

    while (!limits.empty())
    {
        pair<int, int> local_lim;
        local_lim = limits.top();
        limits.pop();

        int l = local_lim.first, h = local_lim.second;
        

        int pivot_index = partition(arr, l, h);

        if (pivot_index - 1 > l)
        {
            limits.push({l, pivot_index-1});
        }

        if (pivot_index + 1 < h)
        {
            limits.push({pivot_index+1, h});
        }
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
        cin>>niza[i];
    
    quicksort_it(niza, 0, n-1);

    print_arr(niza, n);
    return 0;
}