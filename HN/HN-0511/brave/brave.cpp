#include<bits/stdc++.h>
#define int long long
using namespace std;
int zzy,T,n,q,a[1000001],b[1000001],sum[1000001],mx;
int aaa(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(b[mid]>=x) r=mid;
		else l=mid;
	}
	return r;
}
int bbb(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(b[mid]>x) r=mid;
		else l=mid;
	}
	return l;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>zzy>>T;
	while(T--){
		mx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=a[i]+sum[i-1];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		b[0]=-1e16;
		b[n+1]=1e16;
		while(q--){
			int x,y,z,u[2],v;
			cin>>x>>y>>z;
			u[1]=aaa(y);
			u[0]=u[1]-1;
			v=1;
			while(z){
				//cout<<x<<" "<<y<<" "<<z<<" "<<v<<" "<<u[v]<<" "<<u[!v]<<"\n";
				if(x>=mx){
					if(v==1){
						int o=bbb(y+z);
						x+=sum[o]-sum[u[v]-1];
					}
					else{
						int o=aaa(y-z);
						x+=sum[u[v]]-sum[o-1];
					}
					break;
				}
				if(x<a[u[v]]&&x<a[u[!v]]) break;
				if(abs(y-b[u[v]])>z) break;
				else{
					z-=abs(y-b[u[v]]);
					y=b[u[v]];
					if(x>=a[u[v]]){
						x+=a[u[v]];
						if(v) u[v]++;
						else u[v]--;
					}
					else{
						v=!v;
					}
				}
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
