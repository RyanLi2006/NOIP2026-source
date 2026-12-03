#include <bits/stdc++.h>
using namespace std;
#define i64 long long
i64 a,b;
i64 calc(i64 fac){
	i64 up=(b+fac-1)/fac*fac;
	i64 x=up-b;	
	return (a+x)/fac*(b+x); 
}
void solve(){
	cin >>a>>b;
	if (a<b) swap(a,b);
	i64 c=a-b;
	i64 ans=a*b;
	if (a==b) ans=a;
//	cout <<ans<<'\n';
	for (i64 i = 1;i*i <= c;i ++){
		if (c%i!=0) continue;
		ans=min(ans,calc(i));
		ans=min(ans,calc(c/i));
	}
	cout <<ans<<'\n';
}
int main(){
#ifndef LOCAL
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int C,T;
	cin >>C>>T;
//	T=1;
	while (T--){
		solve();	
	}
	return 0; 
}
