#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b,g;
ll ans;
void chkmin(int d){
	ll x=(b+d-1)/d*d-b;
	ans=min(ans,1ll*(a+x)*(b+x)/d);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		g=a-b;
		ans=1ll*a*b;
		for(int d=1;1ll*d*d<=g;d++){
			if(g%d==0){
				chkmin(d);
				chkmin(g/d);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
