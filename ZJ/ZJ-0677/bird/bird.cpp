#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,v,inv;
const int mod=1e9+7;
int pw(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
inline void Add(int &x,int y){((x+=y)>=mod)?(x-=mod):0;}
int a[5005],p[25000005];
int f[5005],g[5005][2];
int h[5005][5005];
inline int get(int l,int r)
{
	if(v==1)
		return r-l+1;
	else
		return (p[r-l+1]-1)*inv%mod*p[l]%mod;
}
int e[5005][5005];
int tot,cnt;
int dfn[5005],low[5005];
int belong[5005],mn[5005],mx[5005];
bool instack[5005],ff[5005];
stack<int> z;
void tarjan(int pos)
{
	low[pos]=dfn[pos]=++tot;
	z.push(pos);
	instack[pos]=1;
	for(int x=1;x<=n;x++)
		if(e[pos][x])
			if(!dfn[x])
				tarjan(x),low[pos]=min(low[pos],low[x]);
			else if(instack[x])
				low[pos]=min(low[pos],dfn[x]);
	if(low[pos]==dfn[pos])
	{
		cnt++;
		while(!z.empty()&&z.top()!=pos)
			belong[z.top()]=cnt,instack[z.top()]=0,z.pop();
		belong[pos]=cnt,instack[pos]=0,z.pop();
	}
}
void test()
{
	cin>>n>>v;
	inv=pw(v-1,mod-2);
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=0;i<=n;i++)
		f[i]=g[i][0]=g[i][1]=0;
	p[0]=1;
	for(int i=1;i<=n*n;i++)
		p[i]=p[i-1]*v%mod;
	g[0][0]=g[0][1]=0,f[0]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			int val=((g[j-1][0]+mod-f[j-1])*get(j,i)+(g[j-1][1]+mod-f[j-1]*get(1,j-1)%mod))%mod*p[j*(i-j)]%mod*f[i-j]%mod;
			Add(g[i][0],mod-val);
			Add(g[i][1],mod-val*get(j+1,i)%mod);
		}
		f[i]=g[i][0];
		// cout<<i<<" "<<f[i]<<" "<<g[i][0]<<" "<<g[i][1]<<"\n";
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)
			e[i][j]=0;
	for(int i=1;i<=n;i++)
	{
		if(!a[i])
			continue;
		if(a[i]>i)
			e[i+1][i]++,e[a[i]+1][i]--;
		else if(a[i]<i)
			e[a[i]][i]++,e[i][i]--;
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)
			e[i][j]+=e[i-1][j];
	for(int i=1;i<=n;i++)
		dfn[i]=low[i]=0;
	tot=cnt=0;
	for(int i=1;i<=n;i++)
		if(!dfn[i])
			tarjan(i);
	for(int i=1;i<=cnt;i++)
		mn[i]=n+1,mx[i]=0;
	for(int i=1;i<=n;i++)
		mn[belong[i]]=min(mn[belong[i]],i),mx[belong[i]]=max(mx[belong[i]],i);
	// for(int i=1;i<=n;i++)
	// 	cout<<i<<" "<<belong[i]<<"\n";
	for(int i=1;i<=cnt;i++)
		ff[i]=(mn[i]<mx[i]||!a[mn[i]]);
	for(int i=1;i<=n+1;i++)
		for(int j=0;j<=n;j++)
			h[i][j]=0;
	h[1][0]=1;
	for(int i=1;i<=n;i++)
		for(int j=0;j<i;j++)
		{
			if(!ff[belong[i]])
				Add(h[i+1][j],h[i][j]);
			else if(i!=mn[belong[i]])
				Add(h[i+1][i],h[i][j]*f[i-j-1]%mod*p[j*(i-j-1)]%mod);
			else
				Add(h[i+1][i],h[i][j]*f[i-j-1]%mod*p[j*(i-j-1)]%mod),Add(h[mx[belong[i]]+1][j],h[i][j]);
		}
	int ans=0;
	for(int i=0;i<=n;i++)
		Add(ans,h[n+1][i]*f[n-i]%mod*p[i*(n-i)]%mod);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	for(int i=1;i<=t;i++)
		test();
}