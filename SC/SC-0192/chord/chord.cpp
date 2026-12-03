#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> pri;
bool vis[32100]; // 小于 32000 的质数
int gcd(int a,int b){ // a>b
	return !b?a:gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int V=32100;
	int c,T; cin>>c>>T; while(T--){
		int a,b; cin>>a>>b;
		if(a==b){cout<<a<<"\n"; continue;}
		
		if(a>b) swap(a,b);// a<b
		int d=b-a;
		int mn=(b/gcd(a,b))*a;
		for(int i=1;i<=V;i++) if(d%i==0){
			int x=i-(a%i);
			mn=min(mn,((b+x)/gcd(a+x,b+x))*(a+x));
			x=(d/i)-(a%(d/i));
			mn=min(mn,((b+x)/gcd(a+x,b+x))*(a+x));
		}
		cout<<mn<<"\n";
	}
	return 0;
}