#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int a,b,c;
int solve(int x)
{
	int d=a/x;
	if(a%x!=0) d++;
	int a1=d*x; 
	return a1/x*(a1+c);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr); 
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a;
		if(c==0)
		{
			cout<<a<<endl;
			continue;
		}
		int minn=1e18;
		for(int i=1;i<=sqrt(c);i++)
		{
			if(c%i==0)
			{
				minn=min(minn,solve(i));
				minn=min(minn,solve(c/i));
			}
		}
		cout<<minn<<endl;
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
999999999 1000000000
398999 1198999
0 1
900000001 999999991
*/ 
