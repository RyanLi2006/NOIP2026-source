#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans;
inline int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
inline void check(int k){
	int delta=(k-a%k)%k;
	ans=min(ans,(a+delta)*(b+delta)/k);
}
inline void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	ans=a*b/gcd(a,b);
	int x=b-a;
	for(int i=1;i*i<=x;++i){
	  if(x%i)continue;
	  check(i);
	  check(x/i);
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
/*

令 a<b。

让 (a+x)(b+x)/gcd(a+x,b+x) 最小。

辗转相减一下，变成 (a+x)(b+x)/gcd(a+x,b-a)

只需要考虑 (b-a) 的因数。

*/