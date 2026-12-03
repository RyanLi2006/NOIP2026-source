#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+6,mod=998244353,INF=2e9;
#define rep(i,l,r)	for(int i=(l);i<=(r);i++)
#define atrep(i,l,r)	for(int i=(r);i>=(l);i--)
inline int gcd(int a,int b){
	if(b==0)	return a;
	return gcd(b,a%b);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b)	swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int x=a-b,res=a/gcd(a,b)*b;
	for(int i=1;i*i<=x;i++){
		if(x%i)	continue;
		int now=i,k=(b+i-1)/i;
		int delta=k*now-b;
		res=min(res,lcm(a+delta,b+delta));
		now=x/i,k=(b+now-1)/now;
		delta=k*now-b;
		res=min(res,lcm(a+delta,b+delta));
	}
	cout<<res<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	rep(i,1,T){
		solve();
	}
}