#include<iostream>

#define ll long long
using namespace std;
ll c,t;
ll ys[100010],tot;
ll gcd(ll a,ll b){
	if(a<b)swap(a,b);
	if(b==0)return a;
	return gcd(b,a%b);
}
void solve(){
	ll a,b,x=0;cin>>a>>b;
	if(a>b)swap(a,b);
	ll d=b-a;
	if(d==0){
		cout<<b<<'\n';return;
	}
	if(a<d){
		tot=0;
		for(ll i=1;i*i<=d;i++){
			if(d%i==0)ys[++tot]=i;
		}
		ll f=d/ys[tot],k=tot-1;
		if(d/ys[tot]!=ys[tot])ys[++tot]=f;
		for(ll i=k;i>=1;i--){
			ys[++tot]=d/ys[i];
		}
		ll l=0,r=tot;
		while(l<r){
			ll mid=(l+r)/2;
			if(ys[mid]>=a)r=mid;
			else l=mid+1;
		}
		x=ys[l]-a;
		cout<<b+x<<'\n';
	}
	else{
		ll w=a%d;
		if(w)a+=d-w,b+=d-w;
		ll e=gcd(a,b);
		cout<<a/e*b<<'\n'; 
	}return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
