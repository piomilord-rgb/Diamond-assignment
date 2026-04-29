#include<iostream>
using namespace std;
void diamond(int size )
{
	int i,j;
	for(i=1;i<=size;i++)
	{
		for(j=1;j<=size-i;j++)
		{
			cout<<" ";
			
		}
	for(j=1;j<=(2*i-1);j++)	
		{
			cout<<"*";
		}
		cout<<endl;
		
		
	}
for(i=size-1;i>=1;i--)
{
for(j=1;j<=size-i;j++)	
	{
		cout<<" ";
	}
	for(j=1;j<=(2*i-1);j++)
	{
		cout<<"*";	
	}
	cout<<endl;
}



	
}
int main()
{
int size;
cout<<"enter value for size";		
	cin>>size;
	diamond(size);
	return 0;	
}