#include<bits/stdc++.h>
#define int long long
#define inf 1000000000000000000ll
#define pii pair<int,int>
#define lowbit(x) (x&(-x))
using namespace std;
int c,t,a,b;
void gowork()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	int del=b-a;
	if(a==b)
	{
		cout<<a<<'\n';
		return ;
	}
	int as=(a/del+(a%del!=0))*del;
	int bs=(b/del+(b%del!=0))*del;
	int mn=inf;
	for(int i=1;i*i<=del;i++)
	{
		if(del%i==0)
		{
			if(i>=a) mn=min(mn,i);
			if(del/i>=a) mn=min(mn,del/i);
		}
	}
	cout<<min(mn+del,as*bs/__gcd(as,bs))<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) gowork();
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

12
9
10
10
18
999999999000000000
1200000
*/