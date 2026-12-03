#include<bits/stdc++.h>
using namespace std;
typedef long long llong;
llong a,b;
llong gcd(llong x,llong y){
	while(y){
		llong r=x%y;
		x=y;
		y=r;
	}
	return x;
}
void solve(){
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	llong gap=b-a;
	if(gap==0){
		cout<<a<<'\n';
		return;
	}
	llong p,q;
	if(a<gap){
		p=gap;
		for(llong i=sqrt(gap);i;--i){
			if(gap%i){
				continue;
			}
			if(i>=a&&i<p){
				p=i;
			}
			llong j=gap/i;
			if(j>=a&&j<p){
				p=j;
			}
		}
	}else{
		p=((a-1)/gap+1)*gap;
	}
	q=p+gap;
	llong ans=p/gcd(p,q)*q;
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
