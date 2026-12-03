#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define int long long
#define endl '\n'
using namespace std;
const int maxn=2e5+5;
int lcm(int a,int b)
{
	return a*b/__gcd(a,b); 
}
void solve(int t)
{
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	int ans=lcm(a,b);
	int c=b-a;
	for(int i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			int j=c/i;
			int ii=(a+i-1)/i*i;
			int p=ii-a;
			ans=min(ans,lcm(a+p,b+p));
			int jj=(a+j-1)/j*j;
			p=jj-a;
			ans=min(ans,lcm(a+p,b+p));
		}
	}
	cout<<ans<<endl;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) solve(c);
	return 0;
}
/*
数组大小看了吗？
部分分拿了吗？
空间算了吗？
0 1
5 11
*/
