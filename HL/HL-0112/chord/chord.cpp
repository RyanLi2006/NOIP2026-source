#include<bits/stdc++.h>
using namespace std;
#define int long long
int _lcm(int a,int b)
{
	int p;
	int minab=min(a,b);
	int maxab=max(a,b);
	if(a%b==0||b%a==0)
	{
		p=maxab;
	}
	else
	{
		p=maxab*(minab/(__gcd(maxab,minab)));
	}
	return p;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int minp=_lcm(a,b); 
		for(int x=1;x<=_lcm(a,b);x++)
		{
			int p=_lcm(a+x,b+x);
			minp=min(minp,p);
		}
		cout<<minp<<endl;
	}
	return 0; 
}
