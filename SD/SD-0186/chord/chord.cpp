#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
	return (b==0?a:gcd(b,a%b));
}
ll a,b,c,ans;
void solve(){
	cin>>a>>b;
	ans=a/gcd(a,b)*b;
	c=abs(a-b);
	for(ll i=1;i*i<=c;i++){
		if(c%i)continue;
		ll x=i-(a%i);
		ans=min(ans,(a+x)/i*(b+x));
		ll j=c/i;
		x=j-(a%j);
		ans=min(ans,(a+x)/j*(b+x));
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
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

*/
