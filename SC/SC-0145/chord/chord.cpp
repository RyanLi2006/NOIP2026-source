#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,ans=4e18;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int i,j,k;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=(b-a);
		if(d==0)
		{
			cout<<a<<"\n";
			continue;
		}
		ans=4e18;
		for(i=1;i*i<=d;i++)
		{
			if(d%i)continue;
			j=(a+i-1)/i;
			k=d/i;
			j*=i;
			ans=min(ans,j*(b+j-a)/i);
			j=(a+k-1)/k;
			j*=k;
			ans=min(ans,j*(b+j-a)/k);
		}
		cout<<ans<<"\n";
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


*/