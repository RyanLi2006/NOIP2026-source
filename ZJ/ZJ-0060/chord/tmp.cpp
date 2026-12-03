#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int c,T;ll a,b,n,ans;
void get(ll g){
	ll x=(g-(b%g))%g;
	ans=min(ans,1ll*(b+x)/g*(a+x));
}
void solve(){
	cin>>a>>b;if(a<b)swap(a,b);n=a-b;
	ans=1ll*a*b;
	for(int i=1;1ll*i*i<=n;i++)if(n%i==0)get(i),get(n/i);
	if(!n)ans=a;cout<<ans<<'\n';
}
signed main(){
	//system("fc chord6.ans chord.out");exit(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;while(T--)solve();
}