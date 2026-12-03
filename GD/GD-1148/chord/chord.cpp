#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll x,y,ans;
void gans(int s){
	ll xx=(x+s-1)/s*s,yy=(y+s-1)/s*s;
	ans=min(ans,xx/s*yy);
}
void solve(){
	ans=0x3f3f3f3f3f3f3f3f;
	cin>>x>>y;
	if(x<y)swap(x,y);
	ll k=x-y;
	if(!k){
		cout<<x<<"\n";
		return;
	}
	for(ll i=1;i*i<=k;i++){
		if(k%i==0){
			gans(i);gans(k/i);
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
