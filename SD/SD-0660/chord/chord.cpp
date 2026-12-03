#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
bool is_prime(int y)
{
	for(int i=2;i<=sqrt(y);i++)
	{
		if(y%i==0) return false;
	}
	return true;
}
long long gcd(int j,int k)
{
	int s=1;
	while(s>0)
	{
		s=j%k;
		if(s==0) break;
		j=k;
		k=s;
	}
	return k;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(a-b==1||b-a==1)
		{
			cout<<a*b<<endl;continue;
		}
		if(abs(a-b)!=0&&is_prime(abs(a-b)))
		{
			cout<<abs(a-b)*2<<endl;
			continue;
		}
		int x=0;
		while(x>=0)
		{
			if((a+x)%(b+x)==0||(b+x)%(a+x)==0)
			{
				cout<<max(a+x,b+x)<<endl;
				break; 
			}
		x++;
		}
		x=0; 
	}
	return 0;
}
