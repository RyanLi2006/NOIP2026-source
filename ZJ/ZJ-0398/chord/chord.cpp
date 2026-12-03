#include<bits/stdc++.h>
using namespace std;
#define int long long
int csd,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>csd>>T;
	while(T--){
		int x,y,ans=9e18;
		cin>>x>>y;
		if(x>y) swap(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		int n=y-x;
		for(int i=1;i*i<=n;i++){
			if(n%i) continue;
			int xx=(x-1)/i+1,yy=(y-1)/i*i+i,p=n/i;
			ans=min(ans,xx*yy);
			xx=(x-1)/p+1,yy=(y-1)/p*p+p;
			ans=min(ans,xx*yy);
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
