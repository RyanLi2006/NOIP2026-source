#include<bits/stdc++.h>
#define lglg long long
using namespace std;

int cid,T,n,q,a[200005],b[200005];
lglg prea[200005];
vector<int>mp[200005];
int f[2005][2005],dp1[2005],dp2[2005];
int mdep[2005];
bool nvis[200005];

int stk[2005];

void dfs1(int x,int fa){
	nvis[x]=1;
	for(auto y:mp[x])if(y!=fa){
		dfs1(y,x);
	}
}

void dfs2(int x,int fa){
	dp2[x]=0;
	int mxm=0,mxm2=0;
	for(auto y:mp[x])if(y!=fa&&nvis[y]){
		dfs2(y,x);
		dp2[x]=max(dp2[x],dp2[y]);
		if(dp1[y]>mxm){mxm2=mxm;mxm=dp1[y];}
		else if(dp1[y]>mxm2)mxm2=dp1[y];
	}
	dp1[x]=min((lglg)a[x]+mxm+mxm2,(lglg)b[x]);
	dp2[x]=max(dp2[x],dp1[x]);
}

void dfs3(int x,int fa){
	mdep[x]=0;
	for(auto y:mp[x])if(y!=fa&&!nvis[y]){
		dfs3(y,x);
		mdep[x]=max(mdep[x],mdep[y]+1);
	}
	for(auto y:mp[x])if(y!=fa&&!nvis[y])stk[y]++;
	for(auto y:mp[x])if(y!=fa&&!nvis[y]){
		if(mdep[y]+1==mdep[x]){stk[x]=stk[y];stk[y]=0;break;}
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int x,y;cin>>x>>y;
			mp[x].push_back(y);mp[y].push_back(x);
		}
		for(int i=1;i<=n;i++){
			for(auto uu:mp[i]){
				dfs1(i,uu);
				f[i][uu]=1000000005;
				for(int j=1;j<=n;j++)if(nvis[j]){
					dfs2(j,j);f[i][uu]=min(f[i][uu],dp2[j]);
				}
				for(int j=1;j<=n;j++)nvis[j]=0;
			}
		}
		{
			f[1][1]=1000000005;
			dfs1(1,1);
			for(int j=1;j<=n;j++)if(nvis[j]){
				dfs2(j,j);f[1][1]=min(f[1][1],dp2[j]);
			}
			for(int j=1;j<=n;j++)nvis[j]=0;
		}
		while(q--){
			int v,w;cin>>v>>w;w++;w=min(w,n);
			int L=-1,R=f[1][1];
			while(R-L>1){
				int md=(L+R>>1);
				for(int i=1;i<=n;i++)nvis[i]=0;
				for(int i=1;i<=n;i++){
					for(auto uu:mp[i])if(f[i][uu]<=md){
						dfs1(i,uu);
					}
				}
				int rot=0,cnt=-2;
				for(int i=1;i<=n;i++)if(!nvis[i]){rot=i;cnt+=2;}
				if(!rot){R=md;continue;}
				bool satis=0;
				for(int i=1;i<=n;i++)if(!nvis[i]){
					dfs3(i,i);
					sort(stk+1,stk+n+1);
					int ccnt=cnt;for(int j=1;j<=w;j++)ccnt-=stk[n-j+1];
					for(int j=1;j<=n;j++)stk[j]=0;
					if(ccnt<=v){satis=1;break;}
				}
				if(satis)R=md;else L=md;
			}
			cout<<R<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++){
			mp[i].clear();
		}
	}
	return 0;
}
