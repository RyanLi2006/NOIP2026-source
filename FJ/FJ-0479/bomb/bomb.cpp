#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,M=15;
int sid,T,n,q,a[N],b[N],head[N],Next[N<<1],ver[N<<1],tot,f[M][M],g[M][M],w,r,ff[M][M][2],gg[M][M],mx,col[N],now,Min[N],cnt;
bool bomb[N],DDD;
void insert(int x,int y){
	ver[++tot]=y,Next[tot]=head[x],head[x]=tot;
}
void dfs(int x,int fa){
	for(int i=0;i<=r;++i)ff[x][i][0]=ff[x][i][1]=gg[x][i]=1e9;
	ff[x][0][0]=gg[x][0]=0;
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		if(y!=fa&&bomb[y]){
			dfs(y,x);
			for(int j=r;j>=0;--j){
				int F[2],G=1e9;
				F[0]=F[1]=1e9;
				for(int k=0;k<=j;++k){
					F[0]=min(F[0],ff[x][j-k][0]+g[y][k]+2);
					F[1]=min(F[1],ff[x][j-k][0]+f[y][k]+1);
					if(j>k){
						F[0]=min(F[0],ff[x][j-k-1][0]+f[y][k]+1);
						F[1]=min(F[1],ff[x][j-k-1][1]+f[y][k]+1);
					}
					G=min(G,gg[x][j-k]+g[y][k]+2);
				}
				ff[x][j][0]=F[0],ff[x][j][1]=F[1],gg[x][j]=G;
//				if(x==1)cout<<"      "<<F[0]<<' '<<F[1]<<endl;
			}
		}
	}
	for(int i=0;i<=r;++i)f[x][i]=min(ff[x][i][1],ff[x][i][0]),g[x][i]=gg[x][i];
//	if(DDD)for(int i=0;i<=r;++i)cout<<"    "<<x<<' '<<i<<':'<<f[x][i]<<' '<<g[x][i]<<' '<<bomb[3]<<endl;
}
void check(int x,int fa){
	cnt++;
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		if(y!=fa&&bomb[y])check(y,x);
	}
}
int dfs2(int x,int fa){
	vector<int>vc(2,0);
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		if(y!=fa&&col[y])vc.emplace_back(dfs2(y,x));
	}
	sort(vc.begin(),vc.end()),reverse(vc.begin(),vc.end());
	int v=min(a[x]+vc[0]+vc[1],b[x]);
	mx=max(mx,v);
	return v;
}
void dfs3(int x,int fa){
	col[x]=now,bomb[x]=1;
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		if(y!=fa&&!bomb[y])dfs3(y,x);
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&sid,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		tot=0;
		for(int i=1;i<=n;++i)scanf("%lld%lld",&a[i],&b[i]),head[i]=0;
		for(int i=1;i<n;++i){
			int x,y;
			scanf("%lld%lld",&x,&y);
			insert(x,y),insert(y,x);
		}
		if(sid==1||sid==2){
			while(q--){
				scanf("%lld%lld",&w,&r);
				int ans=1e9;
				for(int i=1;i<(1<<n);++i){
					for(int j=1;j<=n;++j)col[j]=0;
					int c=0;
					for(int j=1;j<=n;++j)
						if(i>>(j-1)&1)bomb[j]=1,c++;
						else bomb[j]=0;
					int mn=1e9;
//					if(i==31)DDD=1;else DDD=0;
					for(int j=1;j<=n;++j)
						if(bomb[j]){
							cnt=0,check(j,0);
							break;
						}
					if(cnt<c)continue;
					for(int j=1;j<=n;++j)
						if(bomb[j]){
//							if(DDD)cout<<"  "<<j<<endl;
							dfs(j,0);
							for(int k=0;k<=r;++k)mn=min(mn,min(f[j][k],g[j][k]));
						}
					if(mn<=w){
						mx=now=0;
						for(int j=1;j<=n;++j)
							if(!bomb[j])now++,dfs3(j,0);
						for(int j=1;j<=now;++j)Min[j]=1e9;
						for(int j=1;j<=n;++j)
							if(col[j])mx=0,dfs2(j,0),Min[col[j]]=min(Min[col[j]],mx);
						for(int j=1;j<=now;++j)mx=max(mx,Min[j]);
						ans=min(ans,mx);
					}
				}
				printf("%lld ",ans);
			}
			puts("");
		}
	}
	return 0;
}

/*
1 1
6 3
1000000000 1000000000
722222222 819444444
763888888 791666666
958333333 708333333
708333333 986111111
708333333 750000000
3 2
2 6
5 3
3 4
2 1
0 0
5 1
10 6
*/
