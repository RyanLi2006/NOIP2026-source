#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
long long x[N],a[N];
int n,q,T;
int find(long long tx){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)/2;
		if(tx<x[mid]) r=mid;
		else l=mid+1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1ll*N*N;
		long long b,y,t;
		int l,r;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			r=find(y),l=r-1;
			while(t){
				if((b<a[l]||l==0)&&(b<a[r]||r>n)) break;
				if(x[r]-y>t) break;
				while(b>=a[r]&&x[r]-y<=t&&r<=n){
					t=t-(x[r]-y);
					y=x[r],b=b+a[r];
					r++;
				}
				if(r>n) break;
				else t=t-(x[r]-y),y=x[r];
				if(y-x[l]>t) break;
				while(b>=a[l]&&y-x[l]<=t&&l>0){
					t=t-(y-x[l]);
					y=x[l],b=b+a[l];
					l--;
				}
				if(l==0) break;
				else t=t-(y-x[l]),y=x[l];
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
