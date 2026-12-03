#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,k,s,a[500005],b[500005],c[500005];
struct yy{int x,y,z;}B[500005];
void WK(){
	B[++k].x=1,s=2*a[1];
	for(int i=1;i<n;i++){
		if(s>=a[i+1]) s+=a[i+1];
		else B[k].y=i,B[k].z=s,B[++k].x=i+1,s=2*a[i+1];
	}
	B[k].y=n,B[k].z=s;
	while(q--){
		int x,y,r,L=1,R=k;
		cin>>x>>y>>r;
		while(L<=R){
			int mid=(L+R)>>1;
			if(c[B[mid].x-1]+x>=a[B[mid].x]) L=mid+1;
			else R=mid-1;
		}
		L--;
		if(b[B[L].y]-y<=r){
			cout<<c[B[L].y]+x;
			if(q) cout<<" ";
			continue;
		}
		R=B[L].y,L=1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(b[mid]-y<=r) L=mid+1;
			else R=mid-1;
		}
		cout<<c[L-1]+x;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
void wk(){
	cin>>n>>q,k=0;
	for(int i=1;i<=n;i++) cin>>a[i],c[i]=c[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	if(C>=15&&C<=17){WK();return;}
	while(q--){
		int L=1,R=n,u=0,v=0,z=0,r,x,y;
		cin>>x>>y>>r;
		while(L<=R){
			int mid=(L+R)>>1;
			if(b[mid]<y) L=mid+1;
			else R=mid-1;
		}
		L--,u=L,v=L+1;
		while(1){
			int U=u,V=v;
			if(v>n) break;
			while(v<=n){
				z+=abs(b[v]-y),y=b[v];
				if(x>=a[v]&&z<=r) x+=a[v],v++;
				else break;
				if(z>=r) break;
			}
			if(!u||v>n||z>=r) break;
			while(u){
				z+=abs(b[u]-y),y=b[u];
				if(x>=a[u]&&z<=r) x+=a[u],u--;
				else break;
				if(z>=r) break;
			}
			if(!u||z>=r||(U==u&&V==v)) break;
		}
		cout<<x;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0),cin>>C>>T;
	while(T--) wk();
	return 0;
}
