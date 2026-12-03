//SN-0004 xiangxyzfdzx lyh
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll n,m,ans;
inline ll slv(ll a,ll b,ll k){
	a=ceil(1.0*a/k),b=ceil(1.0*b/k);
	return a*b*k;
}
inline void solve(){
	cin>>n>>m,ans=9e18;
	if(n<m) swap(n,m);
	if(n-m==0){
		cout<<n<<"\n";
		return;
	}
	int cc=n-m;
	for(int i=1;1ll*i*i<=cc;i++) if(cc%i==0)
		ans=min({ans,slv(n,m,i),slv(n,m,cc/i)});
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
} 
//gugugaga whitetigerjiayou
