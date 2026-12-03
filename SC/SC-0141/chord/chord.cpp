#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int a,b,del;
ll ans;
const ll inf=2e18;
inline ll calc(int d){
	int x;
	if(a%d==0) x=0;
	else x=(a/d+1)*d-a;
	return 1ll*(a+x)/d*(b+x);
}
inline void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return; 
	}
	if(a<b) swap(a,b);
	del=a-b;
	ans=inf;
	for(int i=1; i*i<=del; i++){
		if(del%i==0){
			ans=min(ans,calc(i));
			ans=min(ans,calc(del/i));
		}
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int cid,t; cin>>cid>>t;
	while(t--) solve(); 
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


考虑 a,b 的差的每个因数，逐个计算即可。 
*/