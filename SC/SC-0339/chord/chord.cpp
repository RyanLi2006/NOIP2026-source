#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
namespace sub1{
	void solve(){
		while(T--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			int mx=abs(a-b);
			int ans=2e18;
			for(int i=0;i<=mx+1000;i++){
				ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
			}
			cout<<ans<<'\n';	
		}
	}	
}
namespace sub2{
	void solve(){
		while(T--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			if(a==b){
				cout<<a<<'\n';
				continue;
			}
			int mx=abs(a-b);
			int ans=a/__gcd(a,b)*b;
			if(mx<=1e5){
				for(int i=0;i<=mx;i++)
					ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
			}
			else{
				int t=ceil(1.0*a/mx)*mx;
				for(int i=t;i<=b;i+=mx)
					ans=min(ans,(i)/__gcd(i,i+mx)*(i+mx));
			}
			cout<<ans<<'\n';
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	if(c<=15)sub1::solve();
	if(15<c&&c<=18)sub2::solve();
	return 0;
}//90pts