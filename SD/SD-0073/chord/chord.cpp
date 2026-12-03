#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=15;
int T,cas;
ll lcm(ll a,ll b){
	return a*b/__gcd(a,b);
}
ll geta(ll a,ll b,ll u){
	if(a%u!=0){
		ll w=u-a%u;
		a+=w;
		b+=w;
	}
	return lcm(a,b);
}
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>cas>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll mn=lcm(a,b);
		ll t=b-a;
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				mn=min(mn,geta(a,b,i));
				mn=min(mn,geta(a,b,t/i));
			}
		}
		cout<<mn<<'\n';
	}
	return 0;
}
