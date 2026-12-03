#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
using namespace std;
typedef long long ll;
const int N=5e5+10,mod=1e9+7;
ll read(){ll x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}return x*f;}
int a[N];
ll fpow(ll x,int k){
	ll ans=1;
	while(k){
		if(k&1) ans*=x;
		x*=x%mod;k>>=1;
	}
	return ans%mod;
}
void solve(){
	int n=read(),p=read();
	rep(i,1,n) a[i]=read();
	sort(a+1,a+n+1);
	ll ans=0;
	// rep(i,1,n){
	// 	if(a[i]+1==a[i+1]) ans=(ans+fpow(p,a[i]))%mod;
	// 	else ans=(ans+fpow(p,a[i+1])+fpow(p,a[i]))%mod;
	// }
	cout<<(n+p)%mod<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve();
	return 0;
}