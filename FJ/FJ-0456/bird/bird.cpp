#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
int a[N];
int b[N];
int c[N];
int n;
int id()
{
	int ans=0;
	for(int i=1;i<=n;i++) ans=ans*7+b[i];
	return ans;
}
void decode(int x)
{
	int ans=x;
	for(int i=n;i>=1;i--) c[i]=ans%7,ans/=7;
}
bool vis[1000005];
ll mi[N];
const ll mod=1000000007;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)
	{
		ll p;
		scanf("%d%lld",&n,&p);
		mi[0]=1;
		for(int i=1;i<=n;i++) mi[i]=mi[i-1]*p%mod;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) b[i]=a[i];
		int s=id();
		for(int i=0;i<1000000;i++) vis[i]=0;
		queue<int> q;
		q.push(s);
		vis[s]=1;
		while(q.size())
		{
			int x=q.front();
			vis[x]=1;
			q.pop();
			decode(x);
			for(int i=1;i<=n;i++) b[i]=c[i];
			for(int l=1;l<=n;l++)
			{
				for(int x=l;x<=n;x++)
				{
					for(int r=x;r<=n;r++)
					{
						for(int i=l;i<=r;i++)
						{
							b[i]=x;
						}
						int t=id();
						if(!vis[t]) q.push(t);
						for(int i=l;i<=r;i++) b[i]=c[i];
					}
				}
			}
		}
		ll ans=0;
		for(int i=0;i<1000000;i++) if(vis[i])
		{
			decode(i);
			ll anss=1;
			for(int j=1;j<=n;j++) anss=anss*mi[c[j]]%mod;
			ans=(ans+anss)%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}

/*
0 1
3 1
2 1 0
*/


/*
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005,NN=505;
int a[N];
bool vis[N];
ll f[N][N],g[N][N];
ll sum[N];
const int mod=1000000007;
ll ans[N];
ll mi[N];
int main()
{
	int cid,T;
	scanf("%d%d",&cid,&T);
	while(T--)
	{
		int n;
		ll p;
		scanf("%d%lld",&n,&p);
		mi[0]=sum[0]=1;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]*p%mod,mi[i]=sum[i];
		for(int i=1;i<=n;i++) sum[i]=(sum[i-1]+sum[i])%mod;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(a[i]>=j && a[j]<=i) vis[i]=vis[j]=1;
			}
		}
		for(int i=1;i<=n;i++) if(a[i]==0) vis[i]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++) if(!vis[j])
			{
				if(a[j]<j)
				{
					for(int k=a[j];k<j;k++) if(vis[k]) vis[j]=1;
				}
				else
				{
					for(int k=j+1;k<=a[j];k++) if(vis[k]) vis[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++) cout << vis[i] << ' ';
		cout << endl;
		for(int i=0;i<=n+1;i++) for(int j=0;j<=n+1;j++) f[i][j]=g[i][j]=0;
		for(int j=1;j<=n;j++)
		{
			f[j][j]=g[j][j]=1;
			for(int i=j-1;i>=1;i--)
			{
				ll tmp=(sum[j-1]-sum[i]+mod)%mod;
				if(a[i]<j && a[i]>i && vis[i]) tmp=(tmp-mi[a[i]]+mod)%mod;
				f[i][j]=f[i][j+1]*tmp%mod;
				for(int ii=i+1;ii<=j;ii++)
				{
					f[i][j]=(f[i][j]+g[i][ii-1]*f[ii][j]%mod)%mod;
				}
				if(a[j]!=i || vis[j]==0) g[i][j]=f[i][j];
				cout << i << ' ' << j << ':' << f[i][j] << endl;
			}
			for(int l=1;l<j;l++)
			{
				for(int r=l+1;r<j;r++)
				{
					ll tmp=(sum[r]-sum[l-1]+mod)%mod;
					if(a[j]>=l && a[j]<=r && vis[j]) tmp=(tmp-mi[a[j]]+mod)%mod;
					g[l][j]=(g[l][j]+g[l][r]*f[r+1][j]%mod*tmp)%mod;
				}
			}
			for(int i=1;i<=j;i++) cout << "  " << i << ' ' << j << ':' << g[i][j] << endl;
		}
		for(int i=0;i<=n;i++) ans[i]=0;
		ans[0]=1;
		for(int i=1;i<=n;i++)
		{
			if(vis[i]) ans[i]=ans[i-1]*(mi[a[i]]+mod)%mod;
			ll tmp=(sum[n]-sum[i]+mod)%mod;
			if(vis[i] && a[i]>i) tmp=(tmp-mi[a[i]]+mod)%mod;
			ans[i]=(ans[i]+ans[i-1]*tmp)%mod;
			cout << ans[i] << "  " << endl;
			for(int j=1;j<=i;j++) ans[i]=(ans[i]+ans[j-1]*g[j][i]%mod)%mod;
			cout << ans[i] << endl;
		}
		printf("%lld\n",ans[n]);
	}
	return 0;
}
*/
