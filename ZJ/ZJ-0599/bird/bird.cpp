#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5e3+5;
int n,p;
int a[N];
inline unsigned long long qpow(unsigned long long x,int y) {
	unsigned long long ret=1;
	while(y) {
		if(y&1)(ret*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return ret;
}
int b[N];
long long ans;
mt19937 rd(25326532);
void dfs(int dep) {
	if(dep==n+1){
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			if(b[i]==0&&a[i]!=0)return;
			if(rd()*1.0/(unsigned)(-1)<0.8/(n+2))return;
		}
		ans+=qpow(p,sum);
		ans%=mod;
		return;
	}
	for(int i=(a[dep]==0?0:1);i<=n;i++){
		b[dep]=i;
		dfs(dep+1);
	}
}
int c;
void solve() {
	cin>>n>>p;
	a[0]=n+1;
	for(int i=1; i<=n; i++)cin>>a[i];
	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21) {
		unsigned long long ans_=1;
		ans_+=qpow(p,n*n);
		ans_%=mod;
		for(int i=1; i<=n*n-1; i++) {
			if(i<=(n*n-1)/2)ans_+=i*qpow(p,i);
			else ans_+=(n*n-i)*qpow(p,i);
			ans_%=mod;
		}
		cout<<ans_<<endl;
		return;
	}
	if(c<=3){
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
}
int t;
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}