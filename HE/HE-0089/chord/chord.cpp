#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll x,ll y){
	return (y==0)?x:gcd(y,x%y);
}
//void find(ll x,ll y){
//	ll l=0,r=x+y;
//	ll ans=x*y/gcd(x,y);
//	ll magcd=gcd(x,y);
//	while(r>l){
//		ll mid=((l+r)>>1);
//		ll na=(gcd(x+mid,y+mid));
//		ll an=(x+mid)*(y+mid)/na;
//		if(na<=magcd||na==1)r=mid;
//		else l=mid,magcd=na,ans=min(ans,(x+mid)*(y+mid)/na);
//		cout<<na<<" "<<an<<" "<<ans<<" "<<l<<" "<<r<<" "<<magcd<<"\n";
//	}
//}
void sl(){
	long long a,b;
	cin>>a>>b;
	if(a%b==0||b%a==0){
		cout<<max(a,b)<<"\n";
		return ;
	}
	if(a-b==1||b-a==1){
		cout<<a*b<<"\n";
		return ;
	}
	ll ans=0x3f3f3f3f3f3f3f;
	for(int i=0;i<=abs(a-b);i++){
		ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){sl();
	}
	return 0;
}
