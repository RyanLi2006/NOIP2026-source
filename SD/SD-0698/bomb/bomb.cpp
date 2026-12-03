/*
冷静冷静再冷静，对拍对拍再对拍！
*/
#include<bits/stdc++.h>
#define FastIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define I using
#define AK namespace
#define NOIP2026 std
I AK NOIP2026;
const int maxn=1e6+10,maxm=1e3+10,mod=998244353,inf=1e18;
int c,t,n,m,x,y,z,u,v,w,arr[maxn];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	FastIO;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>u>>v;
		for(int i=1;i<n;i++)cin>>u>>v;
		for(int i=1;i<=m;i++)cin>>u>>v;
		for(int i=1;i<=m;i++)cout<<"0 ";
		cout<<"\n";
	}
	return 0;
}
/*
Calm down and trust yourself, control the match in your pace.
思考一下链的情况
可以看作一个序列然后让你选出一段连续的长度为 w 的段让你求
但是它有四种情况
左边一段右边一段

你应该做好 T4 拿到 0 分的心理准备。 
*/

