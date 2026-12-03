#include<bits/stdc++.h>
#define int long long
#define rep(i,a,n) for(int i=a; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--)
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0) 
using namespace std;
const int N=5e5+10,INF=0x7f7f7f7f7f7f7f7f;
int c,T,a,b,ans;
void f(int i,int d){
	int x=a%i;
	int ai=a+i-x;
	int bi=b+i-x;
	if(i==1) ai--,bi--;
	ans=min(ans,ai*bi*d/i);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fast;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;ans=INF;
		if(a<b) swap(a,b);
		int d=__gcd(a,b);
		a/=d,b/=d;
		if(a==b){
			cout<<a*d<<"\n";
			continue;
		}
		rep(i,1,sqrt(a-b))
			if((a-b)%i==0) f(i,d),f((a-b)/i,d);
		cout<<ans<<"\n";
	} 
	return 0;
}
