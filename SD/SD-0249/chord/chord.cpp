#include<iostream>
#include<cstdio>
#include<vector>
#define int long long
using namespace std;
int a,b;
vector<int> v;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
inline void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	v.clear();
	int del=b-a,ans=lcm(a,b);
	for(int i=1;i*i<=del;i++){
		if(del%i==0){
			v.emplace_back(i);
			if(del/i!=i) v.emplace_back(del/i);
		}
	}
	for(int it:v){
		int nb=(b+it-1)/it*it;
		int na=nb-b+a;
//		cout<<na<<" "<<nb<<"\n";
		ans=min(ans,lcm(na,nb));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
