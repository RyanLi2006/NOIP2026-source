#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0)
	{
		cout<<a<<"\n";
		return ;
	}
	int x=a-b,ax=(a+x-1)/x,bx=(b+x-1)/x;
	int ans=ax*bx*x;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			ax=(a+i-1)/i,bx=(b+i-1)/i;
			ans=min(ans,ax*bx*i);
			int j=x/i;
			ax=(a+j-1)/j,bx=(b+j-1)/j;
			ans=min(ans,ax*bx*j);
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
big#Surprise@26
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
398999 1198999

*/

