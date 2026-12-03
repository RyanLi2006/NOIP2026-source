#include<bits/stdc++.h>
#define lb(x) (x&-x)
using namespace std;
struct edge{
	int to,next;
}a[400010];
int n,head[200010],ed,dp[65540],to[200010],xi[65540][20],ai[200010],b[200010];
map<int,int>mp[30][30];
void add(int x,int y){
	ed++;
	a[ed]=(edge){y,head[x]};
	head[x]=ed;
}
void dfs(int x,int S,int w,int r)
{
	if(mp[w][r][S]==1)
		return;
	mp[w][r][S]=1;
	dp[S]=0;
	if(w>0){
		for(int i=head[x];i!=0;i=a[i].next)
			dfs(a[i].to,S|(1<<(a[i].to-1)),w-1,r);		
	}
	if(r>0){
		for(int i=1;i<=n;i++)
			if(S&(1<<i))
				dfs(i,S,w,r-1);
	}
}
int pop(int x){
	int as=0;
	while(x){
		as++;
		x-=lb(x);
	}
	return as;
}
int vl(int x,int S)
{
	int mx=0,cx=0;
	// cout<<S<<'\n';
	for(int i=head[x];i!=0;i=a[i].next){
		if((1<<(a[i].to-1))&S){
			if(xi[S][a[i].to]>=mx)
				cx=mx,mx=xi[S][a[i].to];
			else if(xi[S][a[i].to]>cx)
				cx=xi[S][a[i].to];
		}
	}
	return min(b[x],ai[x]+mx+cx);
}
void MAIN()
{
	int q;
	cin>>n>>q;
	memset(head,0,sizeof(head));
	for(int i=1;i<=n;i++)
		cin>>ai[i]>>b[i];
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		add(x,y);
		add(y,x);
		to[x]|=(1<<(y-1));
		to[y]|=(1<<(x-1));
	}
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		memset(dp,0x3f,sizeof(dp));
		memset(xi,0,sizeof(xi));
		w=min(w,n);
		r=min(r,n);
		if(w==n||r==n){
			cout<<"0\n";
			continue;
		}
		for(int i=0;i<=w;i++)
			for(int j=0;j<=r;j++)
				mp[i][j].clear();
		for(int i=1;i<=n;i++)
			dfs(i,(1<<(i-1)),w,r);
		dp[0]=0;
		for(int i=1;i<(1<<n);i++){
			if(dp[i]==0)
				continue;
			// cout<<i<<'\n';
			for(int j=i;j!=0;j-=lb(j)){
				int k=lb(j),p;
				p=log2(k)+1;
				if(pop(to[p])-pop(to[p]&j)>1)
					continue;
				int val=vl(p,i-k);
				// cout<<k<<' '<<p<<' '<<val<<' '<<dp[i-k]<<' '<<max(dp[i-k],val)<<'\n';
				if(dp[i]>max(dp[i-k],val)){
					dp[i]=max(val,dp[i-k]);
					for(int l=1;l<=n;l++)
						xi[i][l]=xi[i-k][l];
					xi[i][p]=val;
				}
			}
		}
		// cout<<dp[31]<<'\n';
		cout<<dp[(1<<(n-1))-1]<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		MAIN();
	}
	return 0;
}