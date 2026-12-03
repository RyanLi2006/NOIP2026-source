#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,T,n,q;
ll a[N],x[N],b,y,ti,vis[N],w[N],wx[N],h[N];
int er(ll y){
	int l=1,r=n,mid;
	while(l<=r){
		mid=l+r+1>>1;
		if(x[mid]>=y){
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return r;
}
int ce(){
	int l=1,r=n,mid;
	while(l<=r){
		mid=l+r+1>>1;
		if(x[mid]-y<=ti&&h[mid]<=b){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
//	cout<<r<<'a';
	return w[r]+b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
//	c=15;
	if(c>=15&&c<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				w[i]=w[i-1]+a[i];
				h[i]=max(h[i-1],a[i]-w[i-1]);
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
//			for(int i=1;i<=n;i++) cout<<w[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<wx[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<h[i]<<' ';
//			cout<<'\n';
			for(int i=1;i<=q;i++){
				cin>>b>>y>>ti;
				cout<<ce()<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1e17;
		x[0]=-1e17;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>ti;
			ll l,r;
			l=er(y);
			r=l+1;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int f=1;
			while(ti>0){
				if(vis[r]>=2&&vis[l]>=2) break;
				if(f){
					ti-=x[r]-y;
					y=x[r];
					if(ti<0) break;
					if(b>=a[r]){
						b+=a[r];
						r++;
					}else{
						vis[r]++;
						f=0;
					}
				}else{
					ti-=y-x[l];
					y=x[l];
					if(ti<0) break;
					if(b>=a[l]){
						b+=a[l];
						l--;
					}else{
						vis[l]++;
						f=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 