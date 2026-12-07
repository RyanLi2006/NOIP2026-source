#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct xx_{
	ll x,a;
	bool de;
};
ll fd(ll x,ll n,vector<xx_>mon){
	for(int i=0;i<n;i++){
		if(mon[i].x==x)return i;
	}
	return 1000000005;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ll c,t;
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		ll n,q;
		vector<xx_>mon;
		cin>>n>>q;
		for(ll i=0;i<n;i++){
			mon.push_back({0,0,0});
			cin>>mon[i].a;
		}
		ll mx=-1000000005,mi=1000000005;
		for(ll i=0;i<n;i++){
			cin>>mon[i].x;
			mx=max(mx,mon[i].x);
			mi=min(mi,mon[i].x);
		}
		
		for(int j=0;j<q;j++){
			ll b,y,r,dy=1,ki=0;
			cin>>b>>y>>r;
			for(ll i=0;i<n;i++)mon[i].de=0;
			for(ll k=0;k<r;k++){
				if((y>mx && dy==1)||(y<mi && dy==-1))break;
				y+=dy;
				if(fd(y,n,mon)!=1000000005 && !mon[fd(y,n,mon)].de){
					if(mon[fd(y,n,mon)].a<=b)b+=mon[fd(y,n,mon)].a,mon[fd(y,n,mon)].de=1,ki=0;
					else dy=-dy,ki++;
					if(ki>=2)break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
