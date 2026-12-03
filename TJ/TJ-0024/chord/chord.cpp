#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int inf=1e9;
int c,t;
ll a,b;
ll rr[500005],id,ans;
ll g(ll x,ll y){
	if (y==0){
		return x;
	}
	return g(y,x%y);
}
void r(int x){
	id=0;
	for(int i=2;i*i<=x;i++){
		if (x%i==0) rr[++id]=i;
	}
	rr[++id]=x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		ll d=max(a,b)-min(a,b);
		ans=a*b/g(a,b);
		if (d==0){
			cout<<a<<'\n';
			continue;
		}
		if (d==1){
			ll cnt=a*b;
			cout<<cnt<<'\n';
			continue;
		}
		r(d);
		for(int p=1;p<=id;p++){
			d=rr[p];
			//cout<<d<<" ";
			ll nw=a/d*d;
			if (nw<a) nw+=d;
			//cout<<nw<<" ";
			if (nw==a){
				ll cnt=a*b/g(a,b);
				ans=min(ans,cnt);
			}else{
				b+=nw-a;
				a+=nw-a;
				ll cnt=a*b/g(a,b);
				ans=min(ans,cnt);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
