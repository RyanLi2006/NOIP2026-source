#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5+5;
int c,t;
int n,q;
ll a[N],x[N];
bool vis[N];
ll pos1(ll y){
	ll l=1,r=n,pos=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]>y){
			pos=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	if(pos==0) pos=n;
	return pos;
}
ll pos2(ll y){
	ll l=1,r=n,pos=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]<y){
			pos=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	if(pos==0) pos=1;
	return pos;
}
ll solve(ll b,ll y,ll r,bool f){
	while(r>0){
		if(f){
			if(y>x[n]) return b;
			ll pos=pos1(y);
			if(y==x[pos1(y)]) return b;
			while(vis[pos]){
				y=x[pos];
				pos=pos1(y);
				if(y==x[pos1(y)]) return b;
			}
			if(b>=a[pos]){
				if(r>=(x[pos]-y)) r-=(x[pos]-y);
				else return b;
				b+=a[pos];
				vis[pos]=1;
				y=x[pos];
			}
			else{
				if(r>=(x[pos]-y)) r-=(x[pos]-y);
				else return b;
				y=x[pos];
				f=0;
			}
		}
		else{
			if(y<x[1]) return b;
			ll pos=pos2(y);
			if(y==x[pos2(y)]) return b;
			while(vis[pos]){
				y=x[pos];
				pos=pos2(y);
				if(y==x[pos2(y)]) return b;
			}
			if(b>=a[pos]){
				if(r>=(y-x[pos])) r-=(y-x[pos]);
				else return b;
				b+=a[pos];
				vis[pos]=1;
				y=x[pos];
			}
			else{
				if(r>=(y-x[pos])) r-=(y-x[pos]);
				else return b;
				y=x[pos];
				f=1;
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1; i<=n; i++) cin >> a[i];
		for(int i=1; i<=n; i++) cin >> x[i];
		while(q--){
			memset(vis,0,sizeof(vis));
			ll b,y,r;
			cin >> b >> y >> r;
			cout << solve(b,y,r,1) << ' ';
		}
		cout << '\n';
		
	}
	return 0;
}
