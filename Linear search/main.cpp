#include <iostream>

using namespace std;

bool lsearch(int arr[], int n, int key)
{
    for(int i =0;i<n;i++)
    {
      if(key==arr[i])
      {
          return 1;
      }
    }
    return 0;
}

int main()
{
    int arr[5]={10,-2,4,7,-12};
    int key;
    cout<<"Enter the key element to search:";
    cin>>key;
    bool found =lsearch(arr,5,key);
    if(found)
    {
        cout<<"Key is present"<<endl;
    }
    else
        cout<<"Key is absent"<<endl;
    return 0;
}
