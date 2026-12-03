#include<iostream>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;
const int N=63400;
ll c,T,ele[N],tot=0,ans;
void init(ll x){
	ans=9e18;
	tot=0;
	for(ll i=1;i*i<=x;i++){
		if(x%i==0){
			ele[++tot]=i;
			ele[++tot]=x/i; 
		}
	}
}
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	return gcd(y,x%y); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		ll cha=b-a;
		init(cha);
		for(int i=1;i<=tot;i++){
			ll l=ceil(a*1.0/ele[i])*ele[i];
			ll r=l-a+b;
			ll lin=l/gcd(r,l)*r;
			ans=min(ans,lin);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
