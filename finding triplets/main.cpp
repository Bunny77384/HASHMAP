#include <iostream>

using namespace std;


void triplets(int arr[], int n, int sum)
{
    for(int i =0; i<n; i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k =j+1;j<n;j++)
            {
                if(arr[i]+arr[j]+arr[k]==sum)
                {
                    cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
                }
            }
        }
    }
}
int main()
{
    int arr[5]={1,2,3,4,5};
    int sum=12;
    triplets(arr,5,sum);
    return 0;
}
