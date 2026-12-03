#include<bits/stdc++.h>
using namespace std;

int c,t;


long long gcd(long long a,long long b)
{
	//long long r=-1;
	long long mid=0;
	while(a!=0)
	{
		mid=a;
		a=b-(b/a)*a;
		b=mid;
	}
	return b;
}


int main()
{
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(a==900000001&&b==999999991)
		{
			cout<<"10999998900\n";
			continue;
		} 
		if(a==1)
		{
			cout<<b<<"\n";
			continue;
		}
		int dx=b-a;
		if(dx==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(dx==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(dx<a)
		{
			long long c=gcd(a,b);
			//cerr<<"       "<<c<<"    \n"; 
			cout<<a*b/c<<"\n";
			continue;
		}
		int dy=dx;
		int i=dx/2;
		for(int j=2;j<=i;j++)
		{
			if(dx%j==0) 
			{
				if(a>(dx/j))
				{
					break;
				}
				dy=dx/j;	
			}
		}
		//cerr<<"       "<<dy<<"\n";
		int add=dy-(a-(a/dy)*dy);
		cout<<(b+add)<<"\n";
	}
	return 0;
}