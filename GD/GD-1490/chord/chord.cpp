#include<bits/stdc++.h>
#define For(a,b,c) for(int a=b;a<=c;a++)
#define Fro(a,b,c) for(int a=b;a>=c;a--)
#define int long long
#define pb push_back
#define inf 0x3f3f3f3f3f3f3f3f
#define Fopen(file) freopen(file".in","r",stdin),freopen(file".out","w",stdout);
using namespace std;
constexpr int N=5e5+5,MOD=1e9+7;

void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==1)
		return cout<<b<<'\n',void();
	int k=b-a,ans;
	if(2*a>=b){
		int ans=1;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				if(i*((a/i)+1)<=b) ans=max(ans,i);
				if(k/i*((a/(k/i))+1)<=b) ans=max(ans,k/i);
			}
		}
		if(ans==1) return cout<<a/__gcd(a,b)*b<<'\n',void();
		ans=ans*(a/ans+1);
		cout<<min(ans/__gcd(ans,ans+k)*(ans+k),a/__gcd(a,b)*(b))<<'\n';
		return;
	}
	if(k)
		ans=(a/k+1)*k;
	else
		return cout<<a<<'\n',void();
	for(int i=2;i*i<=k;i++){
		if(k%i==0){
			if(i>=a) ans=min(ans,i);
			if(k/i>=a) ans=min(ans,k/i);
		}
	}
	cout<<ans/__gcd(ans,ans+k)*(ans+k)<<'\n';
}
signed main(){
	 Fopen("chord")
	int c,t=1;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
// 100+56+4+0? 
