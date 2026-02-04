#include<iostream>
using namespace std;
int main()
{
	int i,n,count=0;
	cout<<"Enter n value :";
	cin>>n;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		count=count+1;
	}
	if(count==2)
	cout<<n<<" is a Prime Number.";
	else
	cout<<n<<" is not a Prime Number.";
	return 0;
}
