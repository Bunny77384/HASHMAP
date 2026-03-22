#include <iostream>

using namespace std;

void printArray(int arr[], int n)
{
    for(int i =0; i<n; i++)
        cout<<arr[i]<<" ";
    cout<<endl;
}
int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    printArray(arr,10);
    return 0;
}
