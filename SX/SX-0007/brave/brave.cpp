#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,n,q,a[500010],x[500010],pf1[500010],pf2[500010];
ll find(ll pos){
	ll l=1,r=n;
	while(l<r){
		ll mid=(l+r)>>1ll;
		if(x[mid]>pos)r=mid;
		else l=mid+1ll;
	}
	return r;
}
ll find1(ll b,ll y,ll rr){
	if(b>=pf1[n]&&y+rr>=x[n]){
		return pf2[n];
	}
	if(b<pf1[1]||y+rr<x[1]){
//		cerr<<" y="<<y<<" rr="<<rr<<" x1="<<x[1]<<'\n';
		return 0;
	}
	ll l=1,r=n;
	while(l<r){
		ll mid=(l+r+1ll)>>1ll;
		if(b>=pf1[mid]&&y+rr>=x[mid])l=mid;
		else r=mid-1ll;
	}
	return pf2[l];
}
void solve1(ll b,ll y,ll r){
	for(ll z=1;z<=n;z++){
		if(x[z]-y<=r){
			if(b>=a[z]){
				b+=a[z];
			}else{
				break;
			}
		}else{
			break;
		}
	}
	cout<<b<<' ';
}
void solve2(){
	while(T--){
		cin>>n>>q;
		for(int z=1;z<=n;z++){
			cin>>a[z];
			pf1[z]=max(pf1[z-1],a[z]-pf2[z-1]);
			pf2[z]=pf2[z-1]+a[z];
		}
		for(int z=1;z<=n;z++){
			cin>>x[z];
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<find1(b,y,r)+b<<' ';
		}
		cout<<'\n';
	}
}
int main(int argv,char**argc){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
//	if(!c)c=16;
	if(15<=c&&c<=17){
		solve2();
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int z=1;z<=n;z++){
			cin>>a[z];
		}
		for(int z=1;z<=n;z++){
			cin>>x[z];
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(y<x[1]){
				solve1(b,y,r);
				continue;
			}
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			ll rpos=find(y);
			bool op=1,tp=0;
			ll lpos=rpos-1;
			for(;rpos<=n&&lpos>0;){
				if(op){
					if(x[rpos]-y<=r){
						if(b>=a[rpos]){
							b+=a[rpos];
							rpos++;
							tp=0;
						}else{
							op=0;
							r-=(x[rpos]-y);
							y=x[rpos];
							if(tp)break;
							tp=1;
						}
					}else{
						break;
					}
				}else{
					if(y-x[lpos]<=r){
						if(b>=a[lpos]){
							b+=a[lpos];
							lpos--;
							tp=0;
						}else{
							op=1;
							r+=(x[rpos]-y);
							y=x[lpos];
							if(tp)break;
							tp=1;
						}
					}else{
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}