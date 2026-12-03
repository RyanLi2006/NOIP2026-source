#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll decide(ll x,ll d){
	ll nd=d;bool flag=1;
	for(ll i=1;i*i<=d;i++){
		if(d%i!=0)continue;
		ll nd2=d/i;flag=0;
		if(i<x&&nd2<=x)break;
		nd=max(i,nd2);
	} 
	if(flag==0)return d;
	return nd;
}
ll decid(ll x,ll d){
	ll nd;;ll sd=sqrt(d);bool mini;
	if(x<sd)mini=1,nd=0;
	else mini=0,nd=d;
	for(ll i=1;i*i<=d;i++){
		if(d%i!=0)continue;
		ll nd2=d/i;
		if(mini)nd=min(i,nd2);
		if(mini&&i>=x&&nd2>=x)break;
		else if(i<=x&&nd2<=x)break;
		if(!mini)nd=max(i,nd2);
	} 
	return nd;
}
ll findb(ll x,ll d){
	ll L=1,R=1e9/d,ans=0;
	while(L<=R){
		ll mid=L+((R-L)>>1);
		if(mid*d>=x){
			ans=mid;R=mid-1;
		}
		else L=mid+1;
	}
	return ans*d;
}
ll c,t,a,b,d;
ll brute(){
	ll x=0,ans=2e18;
	for(;x<=100000;x++){
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;d=abs(a-b);ll mi=min(a,b),mx=max(a,b);
		if(d==0){
			cout<<a<<'\n';
		}
		else if(d==1){
			cout<<a*b<<'\n';
		}
		else if(mx%mi==0)cout<<mx<<'\n';
		else if(d<=10000)cout<<brute()<<'\n';
		else{ll nd=d,x=1;
			nd=decid(mi,d);
			x=findb(mi,nd)-mi;
			ll s=(a+x)*(b+x);
			cout<<s/gcd(a+x,b+x)<<'\n';
		}
	}
	return 0;
}
