#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int z=1e9;
int c,t;
int a,b;
bool chk(int x)
{
	if(x==1||x==2) return 0;
	for(int i=2;i*i<=x;i++)
		if(x%i==0) return 1;
	return 0;
}
int num(int x,int y)
{
	int t4=x,t5=y;
	while(x!=y)
	{
		if(x<y) x+=t4;
		else y+=t5;
	}
	return y;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) 
		{
			cout<<a<<endl;
			continue;
		}
		if(b-a==1) 
		{
			int t1=a*b;
			cout<<t1<<endl;
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		if(!chk(b-a))
		{
			int t2=(b-a)-a;
			if(t2>=0) cout<<b+t2<<endl;
			else cout<<b*a<<endl;
			continue;
		}
		if(b<=1009)
		{
			int t3=num(a,b);
			for(int i=1;i<=b;i++)
			{
				int t4=(num(a+i,b+i));
				if(t4<t3)
				{
					t3=t4;
				}
			}
			cout<<t3<<endl;
			continue ;
		}
		int t6=b%a;
		for(int i=1;i<=t6;i++)
		{
			if(num(a+i,b+i)==b+i)
			{
				cout<<b+i<<endl;
				continue;
			}
		}
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/



