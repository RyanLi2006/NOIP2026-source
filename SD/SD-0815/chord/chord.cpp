#include<bits/stdc++.h>
#define ll long long
using namespace std;
/*====================*/
const int N = 1e5+10;
const int MOD = 1e9+7;
const ll INF = 0x3F3F3F3F3F3F3F3F;
/*====================*/

/*====================*/
void Solve(void){
	ll a,b;cin>>a>>b;
	if(a<b)swap(a,b);
	if(a-b==1)cout<<a*b<<'\n';
	else if(a==b)cout<<a<<'\n';
	else{
		ll x=a-b;
		if(b<=x){
			ll ans=INF;
			for(ll i=1;i*i<=x;i++){
				if(x%i==0&&i>=b)ans=min(ans,a+(i-b));
				if(x%(x/i)==0&&x/i>=b)ans=min(ans,a+(x/i-b));
			}cout<<ans<<'\n';
		}else{
			if(b%x==0){
				cout<<a*b/x<<'\n';
			}else{
				ll w=b/x+1;
				a+=(w*x-b);
				b=w*x;
				cout<<a*b/__gcd(a,b)<<'\n';
			}
		}
	}
}
/*====================*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T=1;cin>>c>>T;
	while(T--)Solve();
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
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
