#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,Mod=1e9+7;
int f[N][N],a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while (T--){
		int n,p;
		cin >> n >> p;
		for (int i=1;i<=n;i++) cin >> a[i];
		f[0][0]=1;
		for (int i=1;i<=n;i++){
			for (int j=0;j<=n;j++){
				if (i=j||(i>j&&j==0)){
					for (int k=0;k<=i;k++) f[i][j]+=f[i-1][k];
				}
				if (i>j) f[i][j]=f[i-1][j];
				if (i<j){
					for (int k=0;k<=i-1;k++) f[i][j]+=f[i-1][k];
					f[i][j]+=f[i-1][j];
				}
			}
		}
		int ans=0;
		for (int i=0;i<=n;i++){
			ans+=f[n][i];
			ans%=Mod; 
		} 
		cout << ans << '\n';
	} 
	return 0;
}

