#include<iostream>
using namespace std;
int main()
{
	int i,n,fact=1;
	cout<<"Enter n value : ";
	cin>>n;
	if(n==0)
	cout<<fact;
	else
	{
	for(i=1;i<=n;i++)
	fact=fact*i;	
	}
	cout<<"Factorial of given number is :"<<fact;
	return 0;
}
