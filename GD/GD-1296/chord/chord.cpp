#include<bits/stdc++.h>
#define int long long
using namespace std;
template<class T>
void dbug(T x,char folw = ' '){
	return;
	cout << x << folw;
}
inline int read(){
	int res = 0;char ch = getchar();
	for(;!isdigit(ch);ch = getchar()) ;
	for(;isdigit(ch);ch = getchar()) res = res * 10 + (ch - '0');
	return res;
}
int lcm(int x,int y){
	return x / __gcd(x,y) * y;
}
int a,b,ans,cs;
void solve(){
//	for(int x = 398999,y = 1198999;x <= 400000;y++,x++){
//		dbug(x),dbug(y),dbug((__gcd(x,y)),'\n');
//	}
	a = read(),b = read();
	if(a > b) swap(a,b);
	if(a == b){
		cout << b << "\n";
		return;
	}
	ans = lcm(a,b),cs = b - a;
	for(int i = 1;i * i <= cs;i++){
		if(cs % i) continue;
		int asum = a / i,bsum = b / i;
		if(a % i) asum++;
		if(b % i) bsum++;
		ans = min(ans,lcm(i * asum,i * bsum));
		int mi = cs / i;
		asum = a / mi,bsum = b / mi;
		if(a % mi) asum++;
		if(b % mi) bsum++;
		ans = min(ans,lcm(mi * asum,mi * bsum));
		dbug(mi),dbug(mi * asum),dbug(mi * bsum,'#'),dbug(lcm(mi * asum,mi * bsum),'\n');
	}
//	for(int i = 1;i <= b - a;i++){
//		if(lcm(a + i,b + i) <= ans){
//			ans = min(ans,lcm(a + i,b + i));
//			dbug(i,'#'),dbug(ans,'\n');
//		}
//	}
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int typ = read(),T = read();
	while(T--) solve();
	return 0;
}
//O(T * sqrt(abs(a - b))
