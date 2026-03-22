#include <iostream>

using namespace std;


int uniquefinding(int arr[], int n)
{
    int ans=0;
    //XOR ing all the elements in the array
    for(int i = 0;i<n;i++)
    {
        ans=ans^arr[i];
    }
    //XOR[1,n-1]
    for(int i =1;i<n;i++)
        ans=ans^i;
    return ans;
}
int main()
{
    int arr[5]={1,2,3,2,4};
    int res=uniquefinding(arr,5);
    cout<<"The unique element is:"<<res<<endl;
    return 0;
}
