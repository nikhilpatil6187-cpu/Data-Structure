#include<iostream>
using namespace std;

int main()
{
int rollno;
int arr[5];
cout<<"Enter Roll.no : ";
cin>>rollno;
cout<<"Enter Student Marks: ";
for(int i=0; i<5 ; i++ )
{
cin>>arr[i];
}
cout<<" Student Roll.no : "<<rollno<<endl;
cout<<" sudents marks : ";
for( int i=0; i<5 ; i++)
{
 cout<<arr[i]<<" " ;
}
return 0;
} 
