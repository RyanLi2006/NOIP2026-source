#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
int f(int a,int b,int de){
	int x=0;
	if(b%de!=0) x=de-(b%de);
	a+=x;b+=x;
	return lcm(a,b);
}
void solve(){
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';return;
	}
	int de=b-a;
	if(de==0){
		cout<<a<<'\n';return;
	}
	int ans=lcm(a,b);
	for(int i=1;i*i<=de;i++){
		if(de%i!=0) continue;
		int x=0;
		ans=min(ans,f(a,b,i));
		ans=min(ans,f(a,b,de/i));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}

