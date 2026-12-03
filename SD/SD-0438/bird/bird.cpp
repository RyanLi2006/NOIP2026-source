#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<map>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int n,p,a[N],w[N],ans;
map<int,int> vis;
int hsz[N*10];
int qpow(int base,int x)
{
	int res=1;
	while(x)
	{
		if(x&1)
		{
			res*=base;
			res%=mod;
		}
		base*=base;
		base%=mod;
		x>>=1;
		//cout << x << " ?";
	}
	return res;
}
int d=0;
bool hashi()
{
	int hs=0;
	for(int i=1;i<=n;i++)
	{
		hs=hs*131+w[i];
		hs%=mod;
	}
	d++;
	hsz[d]=hs;
	if(!vis[hs])
	{
		vis[hs]=1;
		return true;
	}
	return false;
}
void dfs(int now);
void sfd(int now,int r,int go)
{
	if(now>r)
	{
		dfs(go+1);
		return;
	}
	if(w[now]<=now&&w[w[now]]<=now&&w[now]!=0&&now!=0)
	{
		sfd(now+1,r,go);
	}
	w[now]=go;
	sfd(now+1,r,go);
}
void dfs(int now)
{
	if(now>n)
	{
		if(hashi())
		{
			int sum=0;
			for(int i=1;i<=n;i++)
			{
				sum+=w[i];
			}
			ans+=qpow(p,sum);
			ans%=mod;
		}
		return;
	}
	dfs(now+1);
	for(int l=now;l>0;l--)
	{
		for(int r=now;r<=n;r++)
		{
			int ls[10];
			for(int i=l;i<=r;i++)
			{
				ls[i]=w[i];
			}
			sfd(l,r,now);
			for(int i=l;i<=r;i++)
			{
				w[i]=ls[i];
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> p;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];
			w[i]=a[i];
		}
		ans=0,d=0;
		dfs(1);
		cout << ans << endl;
		for(int i=1;i<=d;i++)
		{
			vis[hsz[d]]=0;
		}
	}
	return 0;
 }

