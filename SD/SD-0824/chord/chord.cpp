#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans,a,b,diff;
void upd(ll g){
	ll x=(b+g-1)/g*g-b;
	ans=min(ans,(b+x)/g*(a+x));
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	ans=a*b/__gcd(a,b);
	diff=a-b;
	if(diff==0){
		cout<<a<<'\n'; return;
	}
	upd(1); upd(diff);
	for(ll i=2;i*i<=diff;i++){
		if(diff%i==0)upd(i),upd(diff/i);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

30min ÇÐT1 
*/
