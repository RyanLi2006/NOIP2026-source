#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll gcd(ll a,ll b){
	return (b==0)?a:gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue ;
		}
		ll bb=max(a,b),aa=min(a,b);
		if(bb%aa==0){
			cout<<bb<<"\n";
			continue ;
		}
		ll num=bb/aa;
		if(num==1){
			ll ans=2e18+1,num=0;
			for(int x=bb-aa;x>=max(bb-aa-10010,0ll);x--){
				if(lcm(a+x,b+x)<ans){
					ans=lcm(a+x,b+x);
					num=x;
				}
			}
			cout<<ans<<"\n";
		}
		else{
			int ans=0;
			for(int i=num;i>1;i--){
				if((bb-i*aa)%(i-1)!=0) continue ;
				ll x=(bb-i*aa)/(i-1);
				ans=lcm(aa+x,bb+x);
				break ;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
