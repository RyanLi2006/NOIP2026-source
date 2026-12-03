#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int n,q;
struct no{
	ll id,hp;
}a[500005];
bool vis[500005];
ll fun(ll b,int x,int r,int st){
	int d=1;
	ll ans=b;
	if(a[st].id<x){
		return b;
	}
	int nw=st;
	ll sum=a[st].id-x;
	if(sum>r){
		return b;
	}
	if(a[st].hp<=ans){
		ans+=a[st].hp;
		vis[st]=1;
	}
	else{
		d=-1;
	}
	while(sum<=r){
//		cout<<d<<" "<<a[nw].hp<<" "<<a[nw].id<<" "<<ans<<" "<<nw<<'\n';
		if(d==1){
			if(nw==n){
				return ans;
			}
			ll t=a[nw+1].id;
			if(t-a[nw].id+sum>r){
				break;
			}
			else{
				sum+=t-a[nw].id;
				if(a[nw+1].hp>ans){
					d=-1;
					nw++;
				}
				else{
					if(!vis[nw+1]){
						vis[nw+1]=1;
						ans+=a[nw+1].hp;
					}
					nw++;
				}
			}
		}
		else if(d==-1){
			if(nw==1){
				return ans;
			}
			ll t=a[nw-1].id;
			if(a[nw].id-t+sum>r){
				break;
			}
			else{
				sum+=a[nw].id-t;
				if(a[nw-1].hp>ans){
					d=1;
					nw--;
				}
				else{
					if(!vis[nw-1]){
						vis[nw-1]=1;
						ans=ans+a[nw-1].hp;
//						cout<<a[nw-1].hp<<'\n';
					}	
					nw--;
				}
			}
		}
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i].hp;
		}
		for(int i=1;i<=n;++i){
			cin>>a[i].id;
		}
		memset(vis,0,sizeof vis);
		while(q--){
			ll b=0,y,tt;
			cin>>b>>y>>tt;
			ll l=1,r=n;
			memset(vis,0,sizeof vis);
			while(l<r){
				ll mid=(l+r)/2;
				if(a[mid].id>=y){
					r=mid;
				}
				else{
					l=mid+1;
				}
			}
			cout<<fun(b,y,tt,r)<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
