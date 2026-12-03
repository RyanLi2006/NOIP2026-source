#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	int t=a-b;
	int ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=t;i++){
		if(t%i) continue;
		int x=i;
		int _a=(a-1)/x*x+x;
		int _b=_a-t;
		ans=min(ans,_a*_b/__gcd(_a,_b));
		x=t/i;
		_a=(a-1)/x*x+x;
		_b=_a-t;
		ans=min(ans,_a*_b/__gcd(_a,_b));
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	system("fc chord1.out chord1.ans");
//	system("fc chord2.out chord2.ans");
//	system("fc chord3.out chord3.ans");
//	system("fc chord4.out chord4.ans");
//	system("fc chord5.out chord5.ans");
//	system("fc chord6.out chord6.ans");
//	return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/