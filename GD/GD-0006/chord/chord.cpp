#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
void solve(){
	int a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	int w=b-a;
	ll ans=1ll*a*b/__gcd(a,b);
	for(int x=1;1ll*x*x<=w;x++){
		if(w%x==0){
			for(int y:{x,w/x}){
				int k=((a-1)/y+1)*y-a;
				ans=min(ans,1ll*(a+k)*(b+k)/y);
			}
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--)solve();
}

