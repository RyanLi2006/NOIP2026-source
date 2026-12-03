#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,q;
ll gj[501000],zb[501000];
int ef(ll x){
	int l=1,r=n;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(zb[mid]==x){
			return mid;
		}else if(zb[mid]<x){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return l;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>gj[i];
		for(int i=1;i<=n;i++)cin>>zb[i];
		gj[0]=gj[n+1]=1000000000000ll;
		zb[n+1]=LLONG_MAX;
		zb[0]=LLONG_MIN;
		while(q--){
			ll b,y,t;
			cin>>b>>y>>t;
			int r=ef(y);
			int l=r-1;
			int fx=1;
			while(t){
				if(fx==1){
					ll jl=abs(zb[r]-y);
					if(jl>t)break;
					if(gj[r]>b){
						y=zb[r];
						fx=0;
						t-=jl;
					}else{
						b+=gj[r];
						y=zb[r];
						r++;
						t-=jl;
					}
				}else{
					ll jl=abs(zb[l]-y);
					if(jl>t)break;
					if(gj[l]>b){
						y=zb[l];
						fx=1;
						t-=jl;
					}else{
						b+=gj[l];
						y=zb[l];
						l--;
						t-=jl;
					}					
				}
//				cout<<y<<'\n';
				if(gj[l]>b&&gj[r]>b)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

