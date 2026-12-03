#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define int long long

using namespace std;
const int N=5e3+5;
int n,q,a[N];
int mod=1e9+7;

int qpow(int n,int k){
	int ans=1;
	while(k){
		if(k&1)ans=(ans*n)%mod;
		n=(n*n)%mod;
		k>>=1;
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i];
	if(n>3)cout<<1<<endl;
	else cout<<q%mod<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c=0,TEST=1;
	cin>>c>>TEST;
	while(TEST--)
		solve();
	return 0;
}
