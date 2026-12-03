#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,tim;
ll a,b,x,ans;
ll gcd (ll a,ll b) {
	if(b==0) {
		return a;
	}
	return gcd(b,a%b);
}
void work (int p) {
	ll tmpa=a%p,tmpb=b%p;
	if(tmpa!=tmpb) {
		return;
	}
	ll tmpc=a+p-tmpa,tmpd=b+p-tmpb;
	ll res=tmpc*tmpd/p;
	ans=min(ans,res);
}
void Main () {
	cin>>a>>b;
	if(a<b) {
		swap(a,b);
	}
	x=a-b;
	ans=a*b/gcd(a,b);
	for(ll p=1ll;p*p<=x;p++) {
		if(x%p==0) {
			work(p),work(x/p);
		}
	}
	cout<<ans<<"\n";
}
int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>tim;
	while(tim--) {
		Main();
	}
	
	return 0;
} 
