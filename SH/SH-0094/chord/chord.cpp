#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,d;
namespace solB{//O(d),1~15,75pts
	int ans;
	void solve(){
		ans=1e18;
		for(int i=0;i<=d;i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
}
namespace sol1{
	int ans;
	int getup(int x,int y){
		return (x+(x%y?y:0))/y*y;
	}
	void solve(){
		ans=a*b/__gcd(a,b);
		for(int g=1;g*g<=d;g++){
			if(d%g==0){
				ans=min(ans,getup(a,g)*getup(b,g)/g);
				ans=min(ans,getup(a,d/g)*getup(b,d/g)/(d/g));
			}
		}
		cout<<ans<<'\n';
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		d=(a-b>0?a-b:b-a);
		if(d<=1e4) solB::solve();
		else sol1::solve();
	}
	return 0;
}