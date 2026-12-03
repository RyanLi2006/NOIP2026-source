#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define lep(i,a,b) for(int i = a,ed##i = b;i <= ed##i; ++i)
#define rep(i,a,b) for(int i = a,ed##I = b;i >= ed##i; --i)
int rd(){
	int res = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
	return res * f;
}
int mygcd(int a,int b){
	if(a == 0 || b == 0) return a + b;
	return mygcd(b,a % b);
}
void sol(){
	int a = rd(),b = rd();
	if(a > b) swap(a,b);
	if(a == b){
		cout << a << '\n';
		return;
	}
	int ans = a * b / mygcd(a,b);
	int delt = b - a;
//	cerr << "Here" << " " << delt << '\n';
	lep(x,1,delt){
		if(x * x > delt) break;
		if(delt % x) continue;
		int curx = delt / x;
		if(x >= a)ans = min(ans,(x) * (b + x - a) / mygcd(x,b + x - a));
		if(curx >= a)ans = min(ans,(curx) * (b + curx - a) / mygcd(curx,b + curx - a));
	}
	lep(x,1,5000){
		if(delt * x > b) break;
		int curx = delt * x;
		if(curx >= a)ans = min(ans,1ll * (curx) * (b + curx - a) / mygcd(curx,b + curx - a));
	}
	cout << ans << '\n';
}
signed main( ){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Case = rd(),Test = rd();
	while(Test--) sol();
	return 0;
}
/*
AFOed 

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
