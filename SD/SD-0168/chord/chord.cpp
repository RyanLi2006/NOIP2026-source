#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define int ll
int a,b,ans;
vector<int> get(int x) {
	vector<int> v;
	for(int i=1;i*i<=x;i++) { 
		if(x%i==0) {
			v.emplace_back(i);
			v.emplace_back(x/i);
		}
	}
	return v;
}
void calc(int x) {
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
} 
void solve() {
	int ta,tb;
	ans=0x7fffffffffffffff; 
	cin>>ta>>tb;
	a=max(ta,tb);
	b=min(ta,tb);
	if(a==b) {
		cout<<a<<endl;
		return;
	}
	vector<int> awa=get(a-b);
	for(int cur:awa) {
		if(a%cur==0) calc(0);
		else calc((a/cur+1)*cur-a);
	}
	cout<<ans<<endl;
}
signed main() {
#ifndef TERRY_MC
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
/*
a'=max(a,b)
b'=min(a,b)
min((a+x)*(b+x)/gcd(a'+x,b'+x))=min((a*b+a*x+b*x)/gcd(a'+x,a'-b'))
对a-b进行因数分解（2sqrt级别），然后枚举因数找x的值（一定要最小的x，上面有x，下面x多大答案都一样）
复杂度O(T*sqrt(V)*log(V)) 9e7左右，空间O(sqrt(V)) 
特判一下ab相等 
*/
