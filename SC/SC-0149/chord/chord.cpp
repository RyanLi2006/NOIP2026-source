#include<bits/stdc++.h>
using namespace std;
int c,t;
long long as,a,b;
int ma(int x,int y)
{
	if(y==0)
		return x;
	return ma(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(1<=c&&c<=9)
		{
			if(a<b)
				swap(a,b);
			as=1e18+5;
			for(int i=0;i<=a;i++)
			{
				long long be=ma(a+i,b+i);
				as=min(as,be*((a+i)/be)*((b+i)/be));
			}
			cout<<as<<'\n';
			continue;
		}
		if((10<=c&&c<=12)||abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a>b)
			swap(a,b);
		long long x=b-a;
		x=b/x*x+x;
		if(b%(b-a)==0)
			x-=b-a;
		long long y=a+x-b;
		long long k=ma(x,y);
		as=k*(x/k)*(y/k);
		if(b-a<a)
		{
			cout<<as<<'\n';
			continue;
		}
		if(16<=c&&c<=18)
		{
			if(b-a>=a)
			{
				cout<<(b+(b-a-a))<<'\n';
			}
			continue;
		}
		for(int i=a;i<=b;i++)
		{
			if((b-a)%i==0)
			{
				cout<<b+i-a<<'\n';
				break;
			}
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
398999 1198999
999999999 1000000000

0 4
1 1
1000 1
4 13
999 1000
*/