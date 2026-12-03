#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,n,q,a[500002],x[500002],b[500002],y[500002],r[500002];
ll fid(ll a1){
	ll l=1,r=n+1,mid,fans=n+1;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]>a1){
			r=mid;
			fans=mid;
		}
		else{
			l=mid+1;
		}
	}
	return fans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;++i){
			cin>>a[i];
		}
		for(ll i=1;i<=n;++i){
			cin>>x[i];
		}
		for(ll i=1;i<=q;++i){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(ll i=1;i<=q;++i){
			ll le,ri,now,de=0;
			bool fac=0;
			ri=fid(y[i]);
			le=ri-1;
			now=y[i];
			while(1){
				if(!fac){
					r[i]-=x[ri]-now;
					if(r[i]<0){
						cout<<b[i]<<" ";
						break;
					}
					now=x[ri];
					if(b[i]>=a[ri]){
						de=0;
						b[i]+=a[ri];
						++ri;
					}
					else{
						fac=!fac;
						++de;
					}
				}
				else{
					r[i]-=now-x[le];
					if(r[i]<0){
						cout<<b[i]<<" ";
						break;
					}
					now=x[le];
					if(b[i]>=a[le]){
						de=0;
						b[i]+=a[le];
						--le;
					}
					else{
						fac=!fac;
						++de;
					}
				}
				if((!fac && ri>n) || (fac && le<=0) || de>=2){
					cout<<b[i]<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
} 
