#include <iostream>

using namespace std;

bool duplicate(int arr[], int n)
{
    for(int i = 0; i<n; i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            return 1;
        }
    }
    return 0;
}

int main()
{
    int arr[6]={1,2,3,4,5,6};
    bool found=duplicate(arr,6);
    if(found)
    {
        cout<<"Duplicate is found"<<endl;
    }
    else
        cout<<"Duplicate not found"<<endl;
    return 0;
}
