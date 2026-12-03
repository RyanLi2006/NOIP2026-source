#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qpow(int a,int b){
	if(!b)return 1;
	int res=qpow(a,b/2);
	return res*res%mod*(b&1?a:1)%mod;
}
void solve(){
	int n,p,a[5010],sum,ans;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i],sum+=a[i];
	for(int i=min(n,sum);i<=n*n;i++)ans+=qpow(p,i);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
