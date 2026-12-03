#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll f(int n,int a,int b)
{
	ll m=b-a,p;
	p=m*n;
	for(int i=0;i<=p;i++)
	{
		if(p%(a+i)==0)
		{
			return n*(b+i);
		}
	}
	return -1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a+1==b)
		{
			cout<<a*b<<endl;
			continue;
		}
		for(int i=1;;i++)
		{
			ll o=f(i,a,b);
			if(o!=-1)
			{
				cout<<o<<endl;
				break;
			}
		}
	}
	return 0;
}

