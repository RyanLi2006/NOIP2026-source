#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 1000010
#define gcd __gcd

ll a,b,t,c,mp[100];

ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll cur=0,cnt=0,k=0;
		cur=b-a;
		if(!cur){
			cout<<b<<'\n';
			continue;
		}
		if(a>=cur&&a%cur==0){
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		if(a>=cur){
			cur=(cur-(a%cur));
			a+=cur,b+=cur;
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		k=cur;
		for(int i=2;i*i<=cur;i++){
			while(k%i==0){
				mp[++cnt]=i;
				k/=i;
			}
		}
		if(k!=1) mp[++cnt]=k;
		ll ans=1e12,l=1,r=1,val=mp[1];
		for(;l<=cnt;l++){
			while(val<a&&r<cnt){
				val*=mp[++r];
			}
			if(val<a) break;
			ans=min(ans,val-a);
			val/=mp[l];
		}
		a+=ans,b+=ans;
		cout<<lcm(a,b)<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
