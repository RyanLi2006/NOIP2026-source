#include <bits/stdc++.h>
using namespace std;
#define int long long
const int siz=1e6+10,mod=1e9+7;
int a[siz],n,cf[siz],rs[17][1010];
unordered_set<int> st;
void dfs()
{
	int hs=0,sh=0;
	for(int i=1;i<=n;i++)hs=hs*(n+1)+a[i],sh+=a[i];
	if(!st.count(hs)){cf[sh]++;st.insert(hs);}
	else return;
	int b[10];
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)for(int r=i;r<=n;r++)
		{
			for(int k=l;k<=r;k++)b[k]=a[k],a[k]=i;
			dfs();
			for(int k=l;k<=r;k++)a[k]=b[k];
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	int _,t;
	cin>>_>>t;
	while(t--)
	{
		st.clear();
		int m,ans=0,ww=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		for(int i=0;i<=n*n;i++)ans=(ans+ww*cf[i])%mod,ww=ww*m%mod,cf[i]=0;
		cout<<ans<<'\n';
	}	
	return 0;
}
//...