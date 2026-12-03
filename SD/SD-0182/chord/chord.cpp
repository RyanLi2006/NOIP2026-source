#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
int c,t;
i64 ans,a,b,x;
void check(i64 i){
	i64 aa = ((a+i-1)/i)*i,cha = aa-a,bb=b+cha;
	ans = min(ans,aa*bb/(i64)__gcd(aa,bb));
}
void solve(){
	cin>>a>>b;
	if(b < a) swap(a,b);
	x = b-a;
	ans = a*b/(i64)__gcd(a,b);
	for(i64 i = 1;i<=sqrt(x);i++){
		if(x%i == 0) check(i) , check(x/i);
	}
	cout<<ans<<"\n";
	return;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
