#include<iostream>
using namespace std;

int main()
{
int max;
int min;
 int arr[6];
 cout<<"enter Elements : " ;
 for( int i=0;i<6;i++)
 {
 cin>>arr[i];
 }
 max=arr[0];
 min=arr[0];
 for(int i=0;i<6;i++)
 { 
  if(arr[i]>max)
  {
   max=arr[i];
  }
 if(arr[i]<min)
  {
   min=arr[i];
  }
}
cout<<"The maximum number is : "<<max<<endl;
cout<<"The minimum number is : "<<min<<endl;
return 0;
}
