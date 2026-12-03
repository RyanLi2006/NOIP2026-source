#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int c,t;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int f[N][N],sum[N][N];
int n,p,a[N];
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<qpow(p,mod-2)<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
    return 0;
}