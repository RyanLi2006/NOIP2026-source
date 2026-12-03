#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr bool online=1;
int c,t,n,m,a,ans;
inline int solve(int p){
	int x=(p-n%p)%p;
	return (n+x)/p*(m+x);
}
signed main(){
	if(online)
		freopen("chord.in","r",stdin),
		freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	for(cin>>c>>t;t;t--){
		cin>>n>>m;
		if(n<m) swap(n,m);
		if(n==m){
			cout<<n<<endl;
			continue;
		}
		/*
		最小化 (a+x)(b+x)/gcd(a+x,b+x)
		考虑枚举后者，后者一定是 a-b 的因数
		于是我们可以 O(1) 的算出最小的 x，从而得出答案
		时间复杂度 O(T\sqrt n) 可过
		不需要 int128

		0841 passed all samples exp 100pts.
		*/
		a=n-m; ans=n*m;
		for(int i=1;i*i<=a;++i){
			if(a%i==0){
				ans=min(ans,solve(i));
				ans=min(ans,solve(a/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}