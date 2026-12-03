#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6+2;
const int mod = 1e9+7;
int f[N][N][N][N][N];
bool vis[N][N][N][N][N][N];
int a[N];
int c,T,n,p,ans;
int ksm(int r,int w){
	int ret = 1;
	while (w){
		if (w&1){
			ret = ret*r%mod;
		}
		w >>= 1;
		r = r*r%mod;
	}
	return ret%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while (T--){
		memset(vis,0,sizeof(vis));
		memset(f,0,sizeof(f));
		ans = 0;
		cin>>n>>p;
		for (int i = 1;i <= n;i++)  cin>>a[i];
		int sum = 0;
		for (int i = 1;i <= n;i++)  sum += a[i];
		ans += ksm(p,sum);
		for (int i = 1;i <= n;i++){
			for (int l = 1;l <= n;l++){
				for (int r = l;r <= n;r++){
					for (int k = 1;k <= n;k++){
						f[i][0][l][r][k] = a[k];
					}
				}
			} 
		}
		for (int t = 1;t <= n;t++){
			for (int i = 1;i <= n;i++){
				for (int l = 1;l <= n;l++){
					for (int r = l;r <= n;r++){
						if (!(i >= l&&i <= r))  continue;
						for (int j = 1;j <= n;j++){
							for (int ll = 1;ll <= n;ll++){
								for (int rr = ll;rr <= n;rr++){
									for (int k = 1;k <= n;k++){
										f[i][t][l][r][k] = f[j][t-1][ll][rr][k];
										if (k >= l&&k <= r)  f[i][t][l][r][k] = i;
									}
									vis[f[i][t][l][r][1]][f[i][t][l][r][2]][f[i][t][l][r][3]][f[i][t][l][r][4]][f[i][t][l][r][5]][f[i][t][l][r][6]] = 1;
								}
							}
						}
					}
				}
			}
		}
		for (int i1 = 0;i1 <= n;i1++){
			for (int i2 = 0;i2 <= n;i2++){
				for (int i3 = 0;i3 <= n;i3++){
					for (int i4 = 0;i4 <= n;i4++){
						for (int i5 = 0;i5 <= n;i5++){
							for (int i6 = 0;i6 <= n;i6++){
								if (vis[i1][i2][i3][i4][i5][i6]){
									ans = (ans+ksm(p,i1+i2+i3+i4+i5+i6))%mod;
								}
							}
						}
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}//12:59  end
