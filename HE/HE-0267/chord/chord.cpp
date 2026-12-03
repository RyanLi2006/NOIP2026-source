#include<bits/stdc++.h>
#define ll long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define R(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
ll c,T,a,b,ans;
void ck(ll g){ll x=(g-b%g)%g;ans=min((a+x)/g*(b+x),ans);}
void solve(){
	cin>>a>>b,ans=1e18;if(a<b) swap(a,b);
	if(a==b){cout<<a<<'\n';return;}
	int x=a-b;for(int i=1;i<=x/i;i++)if(x%i==0) ck(i),ck(x/i);
	cout<<ans<<'\n';
}int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;while(T--) solve();
	return 0;
}
