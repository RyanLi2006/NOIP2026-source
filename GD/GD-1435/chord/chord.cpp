#include <bits/stdc++.h>
using namespace std;

#define int long long
const int INF=0x3f3f3f3f3f3f3f3f;

int gcd(int a,int b){
	return a?gcd(b%a,a):b;
}

int solve(int a,int b){
	if(a==b) return a;
	if(a>b) swap(a,b);
	if(a==1) return b;
	int res=a*b/gcd(a,b);
	for(int i=1;i<=min(a,b-a);++i) if(a%i==b%i){
		int x=i-a%i;
		res=min(res,(a+x)*(b+x)/gcd(a+x,b+x));
	}
	for(int i=a;i<=b-a;++i) if(a==b%i){
		int x=i-a;
		res=min(res,b+x);
		break;
	}
	return res;
}

signed main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int c,t; cin>>c>>t;
	while(t--){
		int a,b; cin>>a>>b;
		cout<<solve(a,b)<<"\n";
	}
	return 0;
}
