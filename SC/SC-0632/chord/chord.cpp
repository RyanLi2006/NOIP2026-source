#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b); //a<=b
		if(a==1){
			cout<<b<<'\n';
		}else if(c<=9){
			int ans=1e18;
			for(int i=0;i<=2*b;i++){
				int g=__gcd(a+i,b+i);
				ans=min(ans,(a+i)*(b+i)/g);
			}
			cout<<ans<<'\n';
		}else if(c<=12){
			cout<<a*b<<'\n';
		}else if(c<=15){
			int ans=1e18;
			for(int i=0;i<=2*(b-a);i++){
				int g=__gcd(a+i,b+i);
				ans=min(ans,(a+i)*(b+i)/g);
			}
			cout<<ans<<'\n';
		}else if(c<=18){
			int p=b-a;
			if(a%p==0) cout<<a*b/p<<'\n';
			else{
				a=p*(a/p+1);
				b=a+p;
				cout<<a*b/p<<'\n';
			}
		}else{
			int ans=1e18;
			for(int i=0;i<=b-a;i++){
				int x=a+i,y=b+i;
				if(b%a==0){
					ans=b;
					break;
				}
				if(y>=ans) break;
				int g=__gcd(x,y);
				ans=min(ans,x*y/g);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}