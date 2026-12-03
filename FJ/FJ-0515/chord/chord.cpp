#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int ceil_(int x,int y){
	if(x%y==0) return x/y;
	return x/y+1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){cout<<b<<'\n';continue;}
		int k=ceil_(a,b-a);
		int x=1ll*k*(b-a)-a;
		if(c<=15){
			int ans=1e18;
			for(int i=0;i<=x;i++){
				ans=min(ans,1ll*(a+i)/__gcd(a+i,b+i)*(b+i));
				if(ans==b+i) break;
			}
			cout<<ans<<'\n';
			continue;
		}
		cout<<1ll*k*(k+1)*(b-a)<<'\n';
	}
}
