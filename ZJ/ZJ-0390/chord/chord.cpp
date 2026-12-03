#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL c,t,x,a,y,ans,x1,y2;
void solve(){
	cin>>x>>y;
	ans=1e18;
	if (x==y){
		cout<<x<<"\n";
		return;
	}
	if (x>y) swap(x,y);
	if (y-x>10000){
		a=y-x;
		for (int i=1;i*i<=a;i++){
			if (a%i==0){
				LL a1=i;
				LL x1=ceil(x*1.0/a1)*a1;
				LL y2=ceil(y*1.0/a1)*a1;
				ans=min(ans,x1*y2/__gcd(x1,y2));
				LL a2=a/i;
				LL x2=ceil(x*1.0/a2)*a2;
				LL y3=ceil(y*1.0/a2)*a2;
				ans=min(ans,x2*y3/__gcd(x2,y3));
			}
		}
		cout<<ans<<"\n";
		return ;
	}
	for (int i=0;i<=y-x;i++){
		ans=min(ans,(y+i)*(x+i)/__gcd(y+i,x+i));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--) solve();
	return 0;
}