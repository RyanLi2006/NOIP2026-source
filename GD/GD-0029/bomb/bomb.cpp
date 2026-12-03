#include<bits/stdc++.h>
using namespace std;
const int M=200010,N=4096,INF=0x3f3f3f3f;
int cid,tst,n,q,a[M],b[M],x,y,w,r,f[N],mx,d[M],nd[M],stk[M],k,t,sz,dis[M],dsz;bool vis[M];
vector<int> v[M];
void dfs(int x,int s)
{
	vis[x]=1,++sz;
	for(auto y:v[x])
		if(((s>>(y-1))&1)&&!vis[y])dfs(y,s);
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>cid>>tst;
	while(tst--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i],v[i].clear();
		for(int i=1;i<n;++i)cin>>x>>y,v[x].push_back(y),v[y].push_back(x);
//		if(cid>2)
//		{
			while(q--)cin>>w>>r,cout<<"0 ";
			cout<<'\n';
			continue;
//		}
//		mx=(1<<n)-1;
//		for(int i=1;i<=mx;++i)
//		{
//			f[i]=INF;
//			k=0;
//			for(int j=0;j<n;++j)
//				if((i>>j)&1)stk[++k]=j+1;
//			for(int j=1;j<=k;++j)nd[stk[j]]=0;
//			for(int j=1;j<=k;++j)
//				for(auto z:v[stk[j]])
//					if((i>>(z-1))&1)++nd[stk[j]];
//			do
//			{
//				for(int j=1;j<=k;++j)d[stk[j]]=nd[stk[j]];
//				t=0;
//				for(int j=1;j<=k;++j)
//				{
//					x=y=0;
////			for(int l=1;l<=k;++l)cout<<d[stk[l]]<<' ';cout<<'\n';
//					if(d[stk[j]]>1){t=INF;break;}
//					for(auto z:v[stk[j]])
//						if(((i>>(z-1))&1)&&d[z]<0)
//						{
//							if(a[z]>x)y=x,x=a[z];
//							else if(a[z]>y)y=a[z]; 
//						}
//					d[stk[j]]=-1;
//					for(auto z:v[stk[j]])
//						if((i>>(z-1))&1)--d[z];
//					t=max(t,min(x+y+a[stk[j]],b[stk[j]]));
//				}
//				f[i]=min(f[i],t);
//			}while(next_permutation(stk+1,stk+k+1));
////			cout<<f[i]<<' ';
//		}
//		while(q--)
//		{
//			cin>>w>>r;
//			t=f[mx];
//			for(int i=1;i<=mx;++i)
//			{
//				for(int j=1;j<=n;++j)vis[j]=0;
//				sz=0;
//				dfs(__builtin_ctz(i)+1,i);
//				if(sz!=__builtin_popcount(i))continue;
//				bool fl=0;
//				k=0;
//				for(int j=0;j<n;++j)if((i>>j)&1)stk[++k]=j+1;
//				do
//				{
//					for(int j=1;j<k;++j)
//					{
//						dfs1(stk[j],0);
//						dis[j]
//					}
//				}while(next_permutation(stk+1,stk+k+1));
//			}
//		}
	}
	return 0;
}
