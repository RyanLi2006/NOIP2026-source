#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,ans;
inline void calc(ll fac){
	ll x=(a%fac==0?a/fac:a/fac+1),y=(b%fac==0?b/fac:b/fac+1);
	ans=min(ans,x*y*fac);
}
void doit(){
	ans=1e18;
	cin>>a>>b;
	ll d=abs(a-b);
//	cout<<"d"<<d<<endl;
	if(d==0){
		cout<<a<<endl;
		return;
	}
	for(ll i=1;i<=sqrt(d);i++){
		if(d%i==0)calc(d/i),calc(i);
	}
//	cout<<"xy"<<x<<' '<<y<<endl; 
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)doit();
	return 0;
}
