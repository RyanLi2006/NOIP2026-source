#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int c=a-b;
		int ans=inf;
		for(int i=1;i<=sqrt(c);i++){
			if(c%i==0){
				int t1,t2;
				int d=i;
				int x=ceil(1.0*a/d);
				int y=ceil(1.0*b/d);
				int z=c/d;
				if(y+z>=x){
					t1=y+z;
					t2=y;
				}else{
					t1=x;
					t2=x-z;
				}
				if(t1*d>=a&&t2*d>=b){
					ans=min(ans,t1*t2*d);
				}
				d=c/i;
				x=ceil(1.0*a/d);
				y=ceil(1.0*b/d);
				z=c/d;
				if(y+z>=x){
					t1=y+z;
					t2=y;
				}else{
					t1=x;
					t2=x-z;
				}
				if(t1*d>=a&&t2*d>=b){
					ans=min(ans,t1*t2*d);
				}
			}
		}
		cout<<ans<<'\n';
	} 
	return 0;
}
