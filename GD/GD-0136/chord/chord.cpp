#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxsqrtn=4e4+1;
ll c,t,a,b,ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
		}else{
			ans=a*b;
			ll w=a-b;
			for(ll i=1;i<=sqrt(w);i++){
				if(w%i==0){
					ll x=w/i,y=i;
					ans=min(ans,((a+x-1)/x)*((b+x-1)/x)*x);
					ans=min(ans,((a+y-1)/y)*((b+y-1)/y)*y);
				}
			}
			cout<<ans<<"\n";
		}
	}
}
