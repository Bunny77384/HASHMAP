#include <iostream>

using namespace std;
void alter(int arr[], int n)
{
    for(int i =0;i+1<n;i+=2)
    {
        swap(arr[i],arr[i+1]);
    }
}
void printArray(int arr[], int n)
{
    for(int i =0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int arr[6]={1,2,3,4,5,6};
    alter(arr,6);
    printArray(arr,6);
    int brr[5]={1,2,3,4,5,};
    alter(brr,5);
    printArray(brr,5);
    return 0;
}
