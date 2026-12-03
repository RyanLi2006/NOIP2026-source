#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,M=12,inf=1e18;
int a[N],b[N];
vector<int>g[N];
int n,m,w,r;
int num[20],num1[20],c[20],f1[1<<M];
int f[M+1][1<<M][2*M+2][M+1],vis[N],v[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ID,T;
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i],a[i]=min(a[i],b[i]);
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(m--){
			cin>>w>>r;
			if(n>12){
				cout<<0<<' ';
				continue;
			}
			w=min(w,2*n);
			r=min(r,n);
			for(int i=0;i<n;i++){
				for(int j=0;j<1<<n;j++){
					for(int k=0;k<=2*n;k++){
						for(int l=0;l<=n;l++)f[i][j][k][l]=0;
					}
				}
			}
			for(int i=0;i<n;i++){
				f[i+1][1<<i][0][0]=1;
			}
			for(int j=1;j<1<<n;j++){
				for(int i=0;i<n;i++)if(j>>i&1){
					for(int k=0;k<w;k++){
						for(int l=0;l<r;l++)if(f[i+1][j][k][l]){
							for(int x:g[i+1]){
								f[x][j|1<<(x-1)][k+1][l]=1;
							}
							for(int x=0;x<n;x++)if(j>>x&1){
								f[x][j][k][l+1]=1;
							}
						}
					}
				}
			}
			int ans=1e18;
			for(int j=0;j<1<<n;j++){
				int pd=0,res=0;
				for(int i=1;i<=n;i++){
					if(f[i][j][w][r])pd=1;
				}
				if(pd){
					int top=0;
					for(int i=1;i<=n;i++){
						if(!(j>>i&1)){
							top++;
							num[top]=i;
							num1[i]=top;
						}
					}
					for(int i=1;i<1<<top;i++)f1[i]=inf;
					for(int i=0;i<1<<top;i++){
						for(int k=1;k<=top;k++)if(!(i>>(k-1)&1)){
							int cnt=0;
							for(int x:g[num[k-1]])if(num1[x]&&!(i>>(num1[x]-1)&1))cnt++;
							if(cnt<=1){
								int ma=0,maxn=0;
								for(int x:g[num[k-1]])if(num1[x]){
									if(a[x]>ma){
										maxn=ma;
										ma=a[x];
									}
									else maxn=max(maxn,a[x]);
								}
								f1[i|1<<(k-1)]=min(f1[i|1<<(k-1)],f1[i]+ma+maxn);
							}
						}
					}
					ans=min(ans,f1[(1<<top)-1]);
				}
			}
			if(ans!=1e18)cout<<ans<<' ';
			else cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}