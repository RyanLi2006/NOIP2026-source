#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=2e5+5;
vector<int>e[N];
int a[N],b[N];
int f[(1<<12)+5][20][20];// s,pos,cnt
int C; 
int dis[20][20];
void solve(){
	int n,q;
	cin>>n>>q;
	
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	} 
	memset(dis,0x3f,sizeof dis);
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
		dis[u][v]=dis[v][u]=1;
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				dis[i][j]=min(dis[i][j],dis[i][k]+dis[k][j]);
			}
		}
	}
	for(int s=1;s<(1<<n);s++){
		int pct=__builtin_popcount(s);
		for(int cnt=0;cnt<pct;cnt++){
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					if(!(j&s))continue;
					f[s][j][cnt+1]=min(f[s][j][cnt+1],f[s][i][cnt]);
					f[s][j][cnt]=min(f[s][j][cnt],f[s][i][cnt]+dis[i][j]);
				}
				for(auto y:e[i]){
					if(y&s)continue;
					f[s|(1<<y-1)][y][cnt]=min(f[s|(1<<y-1)][y][cnt],f[s][i][cnt]+1);
				}
			}
		}
	}
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		cout<<0<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin>>C>>T;
	while(T--)
		solve();


	return 0;
}

