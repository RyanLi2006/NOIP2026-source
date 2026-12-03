#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=0x7f7f7f7f7f7f7f7f;
ll c,t,a,b,d,ans;
ll gcd(ll a,ll b){
	if(b)return gcd(b,a%b);
	return a;
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		d=a-b;
		ans=INF;
		ans=min(ans,lcm(a,b));
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				ll x=i,y=d/i;
				ll d1=(-(a%x)+x)%x,d2=(-(a%y)+y)%y;
				ans=min(ans,lcm(a+d1,b+d1));
				ans=min(ans,lcm(a+d2,b+d2));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}