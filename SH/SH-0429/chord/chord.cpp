#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
int gcd(int a,int b){
//	cout<<a<<" "<<b<<"\n";
	return ((!b)?a:gcd(b,a%b));
}
int solve(int x){
	int ra=(a+x-1)/x*x,rb=b+ra-a;
	return ra*rb/gcd(ra,rb);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>a>>b;
		int ans=LONG_LONG_MAX;
		if (a>b) swap(a,b);
		if (a==b){
			cout<<a<<"\n";
			continue;
		}
		int s=b-a;
		for (int i = 1; i*i <= s; i++){
			if (s%i==0){
				ans=min({ans,solve(i),solve(s/i)});
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
重要性质：gcd(a,b)<=b-a
但是更小的也有可能！枚举b-a的因数！ 
*/
