#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define lc(i) ((i)<<1)
#define rc(i) ((i)<<1|1)
using namespace std;
int caseID;
ll a,b;
vector<ll>f;
void factor(ll n){
	for(ll i=1;i*i<=n;i++){
		if(n%i==0){
			f.push_back(i);
			if(n/i!=i){
				f.push_back(n/i);
			}
		}
	}
}
ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<'\n';
	}else if(a+1==b){
		cout<<a*b<<'\n';
	}else if(b%a==0){
		cout<<b<<'\n';
	}else{
		f.clear();
		factor(b-a);
		ll ans=1e18;
		for(ll d:f){
			if(d==1)continue;
//			cerr<<"check d = "<<d<<'\n';
			ll p=(a/d+(a%d!=0))*d;
			ll q=b+(p-a);
			ans=min(ans,lcm(p,q));
		}
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>caseID; 
	int T;cin>>T;
	while(T--)solve();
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
