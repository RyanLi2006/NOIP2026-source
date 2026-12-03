#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define per(x,y,z) for(int x=y;x>=z;x--)
//I don't know if it's true or not? 
//actually it will be true. 2026.11.28 12:21
//freopen("chord.in")
//farewell.
int testid,T,a,b,inf=1e18;
int ans=0;
inline int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
/*
0 1
900000001 999999991
*/
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	ans=lcm(a,b);
	if(a>b) swap(a,b);
	for(int i=1;i*i<=b-a;i++){
		if((b-a)%i==0){
			int d1=i;
			int k=(a+d1-1)/d1;
			int ta=k*d1;
			int dt=ta-a;
			int tb=b+dt;
			ans=min(ans,lcm(ta,tb));
			d1=(b-a)/i;
			k=(a+d1-1)/d1,ta=k*d1,dt=ta-a,tb=b+dt;
			ans=min(ans,lcm(ta,tb));
		}
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>testid>>T;
	while(T--) solve();
	return 0;
} 
