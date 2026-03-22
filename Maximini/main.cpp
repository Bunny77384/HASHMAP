#include <iostream>

using namespace std;
/*int getMax(int arr[], int n)
{
    int maxi=arr[0];
    for(int i = 0; i<n; i++)
    {

        if(arr[i]>maxi)
        {
            maxi = arr[i];
        }
    }
    return maxi;
}
int getMin(int arr[], int n)
{
    int mini=arr[0];
    for(int i =0; i<n;i++)
    {

        if(arr[i]<mini)
        {
            mini=arr[i];
        }
    }
    return mini;
}*/


//MINIMAXX inbuilt function
/*int getMax(int arr[], int n)
{
    int maxi;
    for(int i = 0; i<n; i++)
    {
        maxi = max(maxi, arr[i]);
    }
    return maxi;
}
int getMin(int arr[], int n)
{
    int mini;
    for(int i = 0; i<n; i++)
    {
       mini = min(mini, arr[i]);
    }
    return mini;
}*/
//Finding the second largest number in an array
int secondLargest(int arr[], int n)
{
    int max=0;
    int secondlarge=0;
    for(int i = 0; i<n; i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    cout<<"Largest element is:"<<max<<endl;
    for(int i = 0;i<n;i++)
    {
         if(arr[i]!=max && arr[i]>secondlarge)
        {
            secondlarge=arr[i];
        }
    }
    return secondlarge;
}
int main()
{
    int arr[5]={5,7,9,-12,-5};
    int res;
    //getMax(arr,5);
    //getMin(arr,5);
    //cout<<"Max value is:"<<getMax(arr,5);
    cout<<endl;
    //cout<<"Min value is:"<<getMin(arr,5);
    res=secondLargest(arr,5);
    cout<<"The second largest number is:"<<res;

    return 0;
}

