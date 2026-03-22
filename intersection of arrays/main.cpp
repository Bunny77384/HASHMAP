#include <iostream>

using namespace std;

/*void intersection(int arr1[], int n, int arr2[], int m)
{
    for(int i = 0; i<n; i++)
    {
        int element=arr1[i];
        for(int j=0; j<m; j++)
        {
            if(element==arr2[j])
            {
                cout<<element<<endl;
                arr2[j]=-1;//update that it has been used and there are no operation left for comparision
                break;
            }
        }
    }
}*///Not optimal as the time complexity id O(mXn)

void intersection(int arr1[], int n, int arr2[], int m)
{
    int i=0,j=0;
    while(i<n && j<m)
    {
        if(arr1[i]==arr2[j])
        {
            cout<<arr1[i]<<" ";
            i++;
            j++;
        }
        else if(arr1[i]<arr2[j])
        {
            i++;
        }
        else{
            j++;
        }
    }
}//this is the optimal solution as there is only one loop i.e., while(i<n&&j<m)//2 pointer approach

int main()
{
    int arr1[5]={1,2,3,4,5};
    int arr2[3]={2,3,7};
    intersection(arr1, 5, arr2, 3);

    return 0;
}
