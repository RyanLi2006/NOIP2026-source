#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int a,b;
int sol(int x){
	int t=(b/x+(b%x!=0))*x;
	int v=a+t-b;
	return v/x*t;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
//	if(a*2>b){
//		cout<<a*b/gcd(a,b)<<"\n";
//		return ;
//	}
//	int d=b-a,mi=1e18;
//	for(int i=1;i<=sqrt(d);++i){
//		if(d%i!=0)continue;
//		int r1=i,r2=d/i;
//		if(r1>=a)mi=min(mi,r1);
//		if(r2>=a)mi=min(mi,r2);
//	}
//	cout<<b+mi-a<<"\n";
	int d=b-a,ans=a/gcd(a,b)*b;
	for(int i=1;i<=sqrt(d);++i){
		if(d%i!=0)continue;
		ans=min(ans,sol(i));
		ans=min(ans,sol(d/i));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
	return 0;
}
//900000001 999999991