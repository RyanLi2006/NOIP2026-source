#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+5;
ll n,q;ll b,y,r,cur;
ll a[N],x[N];
ll zheng(){
	for(ll i=cur+1;i<=n;i++){
		if(r<x[i]-x[i-1])return 0;
		if(b>=a[i])b+=a[i],r-=(x[i]-x[i-1]),y=x[i];
		else{cur=i;r-=(x[i]-x[i-1]);return 1;}	
	}
	return 0;
}
ll fan(){
	for(ll i=cur-1;i>=1;i--){
		if(r<x[i+1]-x[i])return 0;
		if(b>=a[i])b+=a[i],r-=(x[i+1]-x[i]),y=x[i];
		else{
			cur=i;r-=(x[i+1]-x[i]);return 1;
		}
	}
	return 0;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){cout<<b<<" ";continue;}
			cur=lower_bound(x+1,x+1+n,y)-x;
			if(r<(x[cur]-y)){cout<<b<<" ";}
			else if(b<a[cur]&&b<a[cur-1]){cout<<b<<" ";}
			else if(b<a[cur]){
				r-=(x[cur]-y);
				while(1){
					ll f=fan();
					if(!f){cout<<b<<" ";break;}
					ll z=zheng();
					if(!z){cout<<b<<" ";break;}
				}
			}
			else{
				r-=(x[cur]-y),b+=a[cur];
				while(1){
					ll z=zheng();
					if(!z){cout<<b<<" ";break;}
					ll f=fan();
					if(!f){cout<<b<<" ";break;}
				} 
			}
		}
		cout<<endl;
	}
	return 0; 
}
