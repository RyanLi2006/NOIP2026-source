#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int n,int m){
	return n*m/__gcd(n,m);
}
int c,T,a,b;
vector<int>v;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	int p=abs(a-b);
	v.clear();
	for(int i=1;i*i<=p;i++){
		if(p%i==0)v.push_back(i),v.push_back(p/i);
	}
	int ans=1e18;
	for(int i:v){
		int mul=p/i;
		int m=(int)ceil(1.0*a/mul),n=(int)ceil(1.0*b/mul);
		if(m+i>n)n=m+i;
		else m=n-i;
		ans=min(ans,lcm(mul*n,mul*m));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
