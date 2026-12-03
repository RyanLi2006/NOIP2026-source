#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
const int N=5e3+5;
int c,t;
int n,p;
int a[N],st[N],ch[N];
int ans=0;
int qp(int k,int d)
{
	int mul=1;
	while(d)
	{
		if(d&1) mul*=k,mul%=MOD;
		k*=k;
		k%=MOD;
		d>>=1;
	}
	return mul;
}
void dfs(int step)
{
	if(step==n+1)
	{
		int sum=0;
		for(int i=1;i<=n;i++) sum+=st[i];
//		cout<<"**";
//		for(int i=1;i<=n;i++)
//		{
//			cout<<st[i]<<" ";
//		}
//		cout<<'\n';
		ans+=qp(p,sum);
		ans%=MOD;
		return;
	}
	int stnum=1,fnnum=n;
	for(int i=1;i<=step-1;i++) if(ch[i]>=step) stnum=i+1;
//	for(int i=1;i<=step-1;i++) if(ch[i]==0&&st[i])
	dfs(step+1);
	for(int i=stnum;i<=n;i++)
	{
		if(i==a[step]) continue;
		ch[step]=i;
		st[step]=i;
		dfs(step+1);
		ch[step]=0;
		st[step]=a[step];
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			st[i]=a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
