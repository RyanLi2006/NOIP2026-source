#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int a[1000005];
const int mod=1e9+7;
int x[1000005],ans;
int qpow(int k)
{
	int pp=p,res=1;
	while(k)
	{
		if(k&1) res=res*pp%mod;
		pp=pp*pp%mod;
		k>>=1;
	}
	return res;
}
bool f=0;
bool flag[100005];
bool check()
{
	for(int i =1;i<=n;i++)
	{
		if(flag[i]) continue;
		int l=x[i];
		int r=i;
		if(l>r) swap(l,r);
		for(int j =l;j<=r;j++)
		{
			if(flag[j]&&x[j]!=x[i]||x[j]==0) return 0;
		}
		if(l==r) continue;
//		cout<<l<<' '<<r<<' '<<x[l]<<' '<<x[r]<<'\n';
		if(x[r]==l&&x[l]==r) return 0;
		if(x[i]==l)
		{
			for(int j =l;j<=r;j++)
			{
				if(x[j]>=i) return 0;
			}
		}
		if(x[i]==r)
		{
			for(int j=l;j<=r;j++)
			{
				if(x[j]<=i) return 0;
			}
		}
	}
	return 1;
}
void dfs2(int k)
{
	if(f) return;
	if(k>n)
	{
		f=check();
		return;
	}
	if(x[k]==a[k])flag[k]=1;
	dfs2(k+1);
	if(x[k]==0) return;
	flag[k]=0;
	dfs2(k+1);
}

void dfs(int k,int sum)
{
	if(k>n)
	{
//		for(int i =1;i<=n;i++) cout<<x[i]<<' ';
//		cout<<'\n';
		f=0;
		for(int i =1;i<=n;i++) flag[i]=0;
		dfs2(1);
		if(f)
		{
//			for(int i =1;i<=n;i++) cout<<x[i]<<' ';
//			cout<<'\n';
//			for(int i =1;i<=n;i++) cout<<flag[i]<<' ';
//			cout<<'\n';
			ans=(ans+qpow(sum))%mod;
		}
		return ;
	}
	if(a[k]==0)
	{
		x[k]=0;
		dfs(k+1,sum);
	}
	for(int i =1;i<=n;i++)
	{
		x[k]=i;
		dfs(k+1,sum+i);
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	x[1]=2,x[2]=1,x[3]=1;
//	flag[1]=flag[2]=flag[3]=0;
//	n=3;
//	cout<<check();
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(int i =1;i<=n;i++)
		{
			cin>>a[i];
		}
//		if(c==1||c==2)
//		{
			dfs(1,0);
			cout<<ans<<'\n';
//		}
//		if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
//		{
//			
//		}
//		if(c==11||c==15||c==16||c==21||c==22)
//		{
//			
//		}
	}
	return 0;
}
