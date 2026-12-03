#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
const int maxn=5e5+5;
#define ll long long
ll C,T;
ll n,q;
ll a[maxn],x[maxn],nxt[maxn],lst[maxn],nd[maxn],qz[maxn];
ll y,b,r,to;
void solve1(){
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(ll i=1;i<=n;i++){
				nxt[i]=i+1ll;
				lst[i]=i-1ll;
			}
			cin>>b>>y>>r;
			to=1ll;
			if(y>x[n]){
				cout<<b;
				if(q)cout<<' ';
				continue;
			}
			ll p=lower_bound(x+1,x+1+n,y)-x;
			bool o=1;
			while(1){
				if(to==-1ll&&p==0ll) break;
				if(to==1&&p==n+1ll) break;
				r-=abs(x[p]-y);
				y=x[p];
				if(r<0){
					break;
				}
				if(b>=a[p]){
					b+=a[p];
					nxt[lst[p]]=nxt[p];
					lst[nxt[p]]=lst[p];
					if(to==1)p=nxt[p];
					else p=lst[p];
					o=1;
				}
				else{
					if(to==1ll){
						to=-1ll;
						o=0;
						p=lst[p];
					}
					else{
						if(o==0){
							break;
						}
						to=1ll;
						p=nxt[p];
					}
				}
			}
			cout<<b;
			if(q!=0)cout<<' ';
		}
		cout<<'\n';
	}
}
void solve2(){
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			nd[i]=max(a[i]-qz[i-1],nd[i-1]);
			qz[i]=qz[i-1]+a[i];
		} 
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		ll hhh=1;
		while(q--){
			cin>>b>>y>>r;
			ll pp=0;
			if(b>=nd[n]){
				pp=n;
			}
			else{
				ll l=1,r=n;
				while(l<=r){
					ll mid=l+r>>1;
					if(nd[mid]<=b){
						pp=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
			}
			if(pp==0){
				cout<<b;
				if(q)cout<<' ';
				continue;
			}
			if(r-(x[pp]-y)>=0){
				cout<<b+qz[pp];
				if(q)cout<<' ';
				continue;
			}
			ll p=0;
			ll l=1,r=pp;
			while(l<=r){
				ll mid=l+r>>1;
				if(0<=r-(x[mid]-y)){
					p=max(mid,p);
					l=mid+1;
				}
				else r=mid-1;
			}
			cout<<b+qz[p];
			if(q)cout<<' ';
		}
		cout<<'\n';	
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>C>>T;
	//solve2();
	//if(C<=9) 
	solve1();
	//else if(C>=15&&C<=17) solve2();
	return 0;
} 
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
