#include<iostream>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
int n,p,a[N],f[N];
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i)cin>>a[i];
	f[0]=1;
	for(int r=1;r<=n;++r){
		for(int l=1;l<=r;++l){
			f[r]=(f[r]+f[l-1])%mod;
		}
	}
	cout<<f[n]<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
