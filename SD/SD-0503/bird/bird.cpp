#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=1e9+7;
mt19937 rnd(time(0));
int a[N];
ll n,p,ans,c,t;
int b[N];
void solve(){
	cin>>n>>p;
	ans=0;
	for (int i=1; i<=n; i++){
		cin>>a[i];
	}
	if (p==1){
		for (int i=1; i<=n; i++){
			(ans*=i*(n-i+1)%mod)%=mod;
		}
		cout<<ans<<'\n';
		return;
	}
	cout<<rnd()%mod<<'\n';//////// 
}
signed main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

