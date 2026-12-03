#include <bits/stdc++.h>
#define int long long
#define INF (0x7FFFFFFF)
#define LL_INF 4e18
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e3+50,MOD=1e9+7,MOD1=1e9+6;
int a[N];
ll f[N][4],f_new[N][4],pre[N];
ll quick_pow(ll A,ll B){
	ll ans=1;
	while (B){
		if (B&1){
			ans=(ans*A)%MOD;
		}
		A=(A*A)%MOD,B>>=1;
	}
	return ans;
}
void solve(){
	int n,p;
	cin>>n>>p;
	for (int i=1;i<=n;i++){
		cin>>a[i],pre[i]=pre[i-1]+a[i];
	}
	f[0][3]=1;
	for (int i=1;i<=n;i++){
		f[i][3]=0;
	}
	for (int r=1;r<=n;r++){
		for (int l=1;l<=r;l++){
			for (int k=0;k<l;k++){
				for (int mid=l;mid<=r;mid++){
					f[r][3]=(f[r][3]+((f[k][3]*quick_pow(p,(((pre[l]-pre[k])%MOD1)+((a[mid]*(r-l+1))%MOD1))%MOD1))%MOD))%MOD;	
				}
			}
		}
	}
	ll ans=0;
	for (int r=0;r<=n;r++){
		ans=(ans+(f[r][3]*quick_pow(p,(pre[n]-pre[r])%MOD1)))%MOD;
	}
	cout<<ans<<endl;
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--){
		solve(); 
	}
	return 0;
}

