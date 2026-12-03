#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
ll gc(ll x,ll y){
	if(!y)return x;
	return gc(y,x%y);
}
void solve(){
	ll a,b,c,ans,x,y;
	cin>>a>>b;
	if(a>b)swap(a,b);
	c=b-a;
	ans=a*b/gc(a,b);
	for(ll i=1;i*i<=c;i++)
		if(c%i==0){
			ll j=c/i;
			x=a/i*i+i;
			y=b/i*i+i;
			ans=min(ans,x*y/gc(x,y));
			x=a/j*j+j;
			y=b/j*j+j;
			ans=min(ans,x*y/gc(x,y));
		}
	cout<<ans<<'\n';
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int tid,T;
	cin>>tid>>T;
	while(T--)
		solve();
	return 0;
}
