#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll lis(ll a,ll b){
	for(ll i=max(a,b);i<=a*b;i++){
		if(i%a==0&&i%b==0)return i;
	}
	return a*b;
}
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a%b==0||b%a==0)cout<<max(a,b)<<'\n';
		else if(abs(a-b)==1)cout<<a*b<<'\n';
//		for(ll i=1;i<=gis(a,b);i++){
//			ans=min(ans,gis(a+i,b+i));
//		}
//		else{
//			ll ans=1e18;
//			double x=1.000000/double(a);
//			double y=1.000000/double(b);
//			cout<<"x="<<x<<'\n';
//			cout<<"y="<<y<<'\n';
//			ans=min(ans,ll(1.000000/abs(x-y)));
//			ll k=ans;
//			for(int i=1;i<=k;i++){
//				double x=1.000000/double(a+i);
//				double y=1.000000/double(b+i);
//				ans=min(ans,ll(1.000000/abs(x-y)));
//			}
//			cout<<ans<<'\n';
//		}	
		else {
			ll k=lis(a,b);
			ll ans=k;
			for(int i=1;i<=k;i++){
				ans=min(lis(a+i,b+i),ans);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
	
}