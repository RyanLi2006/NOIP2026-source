#include<bits/stdc++.h>//chord
using namespace std;
#define ll long long
#define vv vector
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int n=a-b;
		if(n==0){
			cout<<a<<'\n';
			continue;
		}
		if(n==1){
			cout<<(ll)a*b<<'\n';
			continue; 
		}
		if((a%b)==0){
			cout<<(ll)a<<'\n';
			continue;
		}
		if((n%2)!=0&&(n%3)!=0&&(n%5)!=0&&(n%7)!=0){
			ll q=(n-b)+a;
			cout<<q<<'\n';
			continue;
		}
		else{
			ll ans=1e18;
			for(int i=0;i<=n;i++){
				int g=__gcd(a+i,b+i);
				ll b1=(b+i)/g;
				ans=min(ans,(a+i)*b1);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
