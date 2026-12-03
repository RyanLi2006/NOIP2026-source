#include<bits/stdc++.h>
#define int long long
#define in :
using namespace std;
template<typename T>
inline void read(T& a) {
	cin>>a;
	return void();
}
template<typename T,typename... Args>
inline void read(T& a,Args&... args) {
	read(a);
	read(args...);
	return void();
}
template<typename T>
inline void print(T a) {
	cout<<a;
	return void();
}
template<typename T,typename... Args>
inline void print(T a,Args... args) {
	print(a);
	print(args...);
	return void();
}
int c,t,a,b;
inline int cal(int a,int b,int d) {
	if(a%d==0) {
		return a*b/__gcd(a,b);
	}
	a=d*(a/d+1);
	b=d*(b/d+1);
	return a*b/__gcd(a,b);
}
inline void work() {
	read(a,b);
	if(a<b) {
		swap(a,b);
	}
	//a>b
	int d=a-b;
	if(d==0) {
		print(a,'\n');
		return void();
	}
	int ans=a*b/__gcd(a,b);
	for(int i=1,maxx=sqrt(d)+1; i<=maxx; i++) {
		if(d%i==0) {
			ans=min(ans,cal(a,b,i));
			ans=min(ans,cal(a,b,d/i));
		}
	}
	print(ans,'\n');
	return void();
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	read(c,t);
	while(t--) {
		work();
	}
	return 0;
}
