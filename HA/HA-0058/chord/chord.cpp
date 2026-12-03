#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
ll a,b,ans;
inline ll gcd(ll a,ll b){
	return (a==0?b:gcd(b%a,a));
}
inline ll lcm(ll a,ll b){
//	cerr<<a<<' '<<b<<' '; 
//	cerr<<__gcd(a,b)<<endl;
	return a*b/gcd(a,b);
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll cha=b-a;
	if(cha<=10000){
		ans=lcm(a,b);
		for(register int i=1;i<=cha;i++) ans=min(ans,lcm(a+i,b+i));
		cout<<ans<<endl;
	}else{
		ans=lcm(a,b);
		vector<ll> yin;
		for(int i=1;i*i<=cha;i++) if(cha%i==0) yin.emplace_back(i);
		for(int i=0;i<=(int)yin.size();i++){
			ll now=cha/yin[i];
			ans=min(ans,lcm(now,b+(now-a)));
		}
		cout<<ans<<endl;
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();	
	return 0;
} 
/*
0 1
900000001 999999991
*/
