#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
#define fastIO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
typedef long long ll;
const int N=18;
const int M=260;
const int mod=1e9+7;
int cid,T,n,p,a[N],pw[M];
inline void Add(int &x,int y){
	if((x+=y)>=mod) x-=mod;
}
namespace Brute{
	int b[N],ans;
	bool vis[118003];
	inline int Hash(){
		int ret=0;
		rep(i,1,n) ret=ret*(n+1)+b[i];
		return ret; 
	}
	void DFS(){
		int hs=Hash();
		if(vis[hs]) return;
		vis[hs]=1;
		int sum=0;
		rep(i,1,n) sum+=b[i];
		Add(ans,pw[sum]);
		int c[7];
		rep(i,1,n) c[i]=b[i];
		rep(l,1,n){
			rep(r,l,n){
				rep(num,l,r){
					rep(i,l,r) b[i]=num;
					DFS();
					rep(i,1,n) b[i]=c[i];
				}
			}
		}
	}
	void Main(){
		memset(vis,0,sizeof(vis));
		rep(i,1,n) b[i]=a[i];
		ans=0; DFS();
		cout<<ans<<"\n";
	}
}
namespace Rub{
	int f[N][N][M][2],g[N][N][M];
	// g : 有不动点； f : 没有不动点 
	void Main(){
		cin>>n>>p;
		rep(i,1,n) cin>>a[i];
		rep(i,0,n){
			rep(j,i,n){
				rep(k,0,n*n) f[i][j][k][0]=f[i][j][k][1]=g[i][j][k]=0;
			}
		}
		rep(i,1,n){
			f[i][i][i][1]=1;
			if(a[i]!=i) g[i][i][a[i]]=1;
		}
		rep(len,2,n){
			rep(l,1,n-len+1){
				int r=l+len-1;
				if(a[l]<l||a[l]>r){
					rep(S,0,n*(r-l)){
						Add(g[l][r][S+a[l]],g[l+1][r][S]);
						Add(g[l][r][S+a[l]],f[l+1][r][S][0]);
						Add(g[l][r][S+a[l]],f[l+1][r][S][1]);
					}
				}
				rep(R,l,r-1){
					rep(S,0,n*(r-R)){
						rep(i,l,r){
							Add(f[l][r][S+i*(R-l+1)][1],f[R+1][r][S][0]);
							Add(f[l][r][S+i*(R-l+1)][1],f[R+1][r][S][1]);
							Add(g[l][r][S+i*(R-l+1)],g[R+1][r][S]);
						}
					}
				}
				rep(L,l+1,r){
					rep(S,0,n*(L-l)){
						rep(i,l,r){
							Add(f[l][r][S+i*(r-L+1)][0],f[l][L-1][S][0]);
							Add(g[l][r][S+i*(r-L+1)],g[l][L-1][S]);
						}
					}
				}
				rep(L,l,r-2){
					rep(R,L+2,r){
						rep(S,0,(R-L-1)*n){
							rep(i,l,r){
								Add(f[l][r][S+i*(L-l+r-R+2)][0],f[L+1][R-1][S][0]);
								Add(f[l][r][S+i*(L-l+r-R+2)][0],f[L+1][R-1][S][1]);
							}
						}
					}
				}
				rep(i,l,r) Add(f[l][r][i*(r-l+1)][1],1);
			}
		}
		int ans=0,pw=1;
		rep(i,0,n*n){
			if(i) pw=1ll*pw*p%mod;
			Add(ans,1ll*pw*((f[1][n][i][0]+f[1][n][i][1]+g[1][n][i])%mod)%mod);
		}
		cout<<ans<<"\n";
	}
}
void Main(){
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	pw[0]=1;
	rep(i,1,n*n) pw[i]=pw[i-1]*p%mod;
	if(cid<=2){
		Brute::Main();
		return;
	}
	else{
		Rub::Main();
		return;
	}
}
signed main(){
	fastIO;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>T;
	while(T--) Main();
	return 0;
}
