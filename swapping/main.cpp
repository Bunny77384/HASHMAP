#include <iostream>

using namespace std;

/*int main()
{
    int a, b, temp;
    cout<<"Enter two values"<<endl;
    cin>>a>>b;
    cout<<"Before swapping: "<<a<<" "<<b;
    cout<<endl;
    temp=a;
    a=b;
    b=temp;
    cout<<"Swapped values: "<<a<<" "<<b;
    return 0;
}*/
//without using another variable
int main()
{
    int a , b;
    cout<<"Enter two values"<<endl;
    cin>>a>>b;
    cout<<"Before swapping: "<<a<<" "<<b;
    cout<<endl;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<"Swapped values: "<<a<<" "<<b;
    return 0;
}
