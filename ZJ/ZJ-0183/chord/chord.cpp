#include<bits/stdc++.h>
#define int long long
// #define debug(x) cerr << #x << " = " << x <<"\n"
// #define PII pair<int,int>
// #define mk(a,b) make_pair(a,b)
using namespace std;
int ans;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
int work(int a,int b,int v){
	int res=(v-(a%v))%v;
	return (a+res)/v*(b+res);
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	ans=a*b/gcd(a,b);
	int res=b-a;
	for(int i=1;i*i<=res;++i){
		if(res%i) continue;
		ans=min(ans,work(a,b,i));
		if(i*i!=res) ans=min(ans,work(a,b,res/i));
	}
	cout<<ans<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int C,T;
	cin>>C>>T;
	while(T--) solve();

	// cerr<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";

	return 0;
}