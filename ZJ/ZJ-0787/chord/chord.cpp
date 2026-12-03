#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
long long gcd(long long x,long long y){
	if(x==0)return y;
	return gcd(y%x,x);
}
void check(long long x){
	if(a%x!=b%x)return;
	long long p=(a+x-1)/x*x,q=(b+x-1)/x*x;
	ans=min(ans,1ll*p/x*q);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ans=1ll*a/gcd(a,b)*b;
		long long d=b-a;
		for(int j=1;j<=sqrt(d);j++){
			if(d%j==0){
				if(j!=0)check(j);
				if(d/j!=j)check(d/j);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
