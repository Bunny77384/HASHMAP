#include <iostream>

using namespace std;

void pairsum(int arr[], int n, int s)
{
    for(int i =0; i<n; i++)
    {
        for(int j = i+1; j<n;j++)
        {
            if(arr[i]+arr[j]==s)
            {
                cout<<arr[i]<<" "<<arr[j]<<endl;
            }
        }
    }
}


int main()
{
    int arr[5]={2,-3,3,3,-2};
    int brr[5]={1,2,3,4,5};
    int sum=5;
    pairsum(arr,5,sum);
    pairsum(brr,5,sum);
    return 0;
}
