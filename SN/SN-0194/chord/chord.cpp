#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
	int x,y;cin>>x>>y;
	int ans=x*y/__gcd(x,y);
	if(x>y) swap(x,y);
	int c=y-x;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			int j=c/i;
			
			int xx=(x+i-1)/i*i;
			int d=xx-x;
			int yy=y+d;
			ans=min(ans,xx*yy/i);
			
			xx=(x+j-1)/j*j;
			d=xx-x,yy=y+d;
			ans=min(ans,xx*yy/j);
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--) solve();
	return 0;
}
