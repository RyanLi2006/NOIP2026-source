//T1
#include<bits/stdc++.h>
using namespace std;
#define Ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
int c,t,a,b;
__inline int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
__inline void solve(){
	cin>>a>>b;
	int ans=lcm(a,b);
	if(a<b) swap(a,b);
	if(a-b==1){
		cout<<a*b<<"\n";
		return;
	}
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(1<=c&&c<=3){
		for(int i=0;i<=a*b;i++){
			int x=a+i,y=b+i;
			ans=min(ans,lcm(x,y));
		}
		cout<<ans<<"\n";
		return;
	}
	int d=a-b;
	if(d<=10000){
		int mx=b/d*d+d;
		for(int i=0;b+i<=mx;i++){
			ans=min(ans,(b+i)*(a+i)/__gcd(b+i,d));
		}
		cout<<ans<<"\n";
		return;
	}
	if(16<=c&&c<=18){
		int mx=b/d*d+d;
		ans=min(ans,mx*(a+mx-b)/__gcd(mx,d));
		cout<<ans<<"\n";
		return;
	}
	for(int i=1;i*i<=d;i++){
		if(d%i) continue;
		int mx=b/i*i+i;
		ans=min(ans,mx*(a+mx-b)/__gcd(mx,d));
		int x=d/i;
		mx=b/x*x+x;
		ans=min(ans,mx*(a+mx-b)/__gcd(mx,d));
	}
	int mx=b/d*d+d;
	ans=min(ans,mx*(a+mx-b)/__gcd(mx,d));
	cout<<ans<<"\n";
}
signed main(){
	Ios
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
