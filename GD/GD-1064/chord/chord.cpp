#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
ll a,b;
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
ll solve(ll a,ll b,ll now){
//	cout<<now<<":"<<(a+now-1)/now*now<<" "<<((b+now-1)/now*now)<<'\n';
	return (a+now-1)/now*now*((b+now-1)/now*now)/now;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;//H
	while(T--){
		cin>>a>>b;//o
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);//l
		ll ans=a*b/gcd(a,b);
		ll now=b-a;//l
//		cout<<now<<'\n';
		for(int i=1;i*i<=now;i++){
//			cout<<now%i<<" "<<i<<'\n';
			if(now%i==0){//o
				ans=min(ans,solve(a,b,i));
				ans=min(ans,solve(a,b,now/i));
			}
		}
		cout<<ans<<'\n';//w
	}
	return 0;
} 
