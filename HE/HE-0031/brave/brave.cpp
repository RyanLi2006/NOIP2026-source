#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,inf=0x3f3f3f3f3f3f3f3fll;
int C,T,n,q,a[N],x[N],lmx[N],rmx[N],s[N],c[N];
signed main() {
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
//	freopen("brave6.in","r",stdin),freopen("data.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T; while(T--) {
		cin>>n>>q,x[0]=-inf,x[n+1]=inf,lmx[0]=0,rmx[n+1]=0,a[n+1]=0;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) lmx[i]=max(lmx[i-1],a[i]);
		for(int i=n;i;i--) rmx[i]=max(rmx[i+1],a[i]);
		c[1]=a[1]; for(int i=2;i<=n;i++) c[i]=max(c[i-1],a[i]-s[i-1]);
		c[n+1]=inf;
		while(q--) {
			int b,pos,w,flag=1;
			cin>>b>>pos>>w;
			if(pos<x[1]) {
				int l=1,r=n+1,res=1,ans=1;
				while(l<=r) {
					int mid=(l+r)>>1;
					if(c[mid]>b) res=mid,r=mid-1;
					else l=mid+1;
				}
				l=1,r=n+1;
				while(l<=r) {
					int mid=(l+r)>>1;
					if(x[mid]-pos>w) ans=mid,r=mid-1;
					else l=mid+1;
				}
				res--,ans--;
				cout<<b+s[min(res,ans)]<<(!q?"\n":" ");
				continue;
			}
			int r=lower_bound(x+1,x+1+n,pos)-x,l=r-1;
			while(1) {
				if(flag==1) {
					if(x[r]-pos>w) break;
					if(b<a[r]) {
						w-=x[r]-pos,pos=x[r];
						if(b<a[l]) break;
						flag=2;
					}
					else {
						if(b>=rmx[r]) {
							int L=r+1,R=n+1,res=n+1;
							while(L<=R) {
								int mid=(L+R)>>1;
								if(x[mid]-pos>w) res=mid,R=mid-1;
								else L=mid+1;
							}
							b+=s[res-1]-s[r-1];
							break;
						}
						w-=x[r]-pos,pos=x[r];
						b+=a[r],r++;
					} 
				}
				else {
					if(pos-x[l]>w) break;
					if(b<a[l]) {
						w-=pos-x[l],pos=x[l];
						if(b<a[r]) break;
						flag=1;
					}
					else {
						if(b>=lmx[l]) {
							int L=0,R=l-1,res=0;
							while(L<=R) {
								int mid=(L+R)>>1;
								if(pos-x[mid]>w) res=mid,L=mid+1;
								else R=mid-1;
							}
							b+=s[l]-s[res];
							break;
						}
						w-=pos-x[l],pos=x[l];
						b+=a[l],l--;
					} 
				}
			}
			cout<<b<<(!q?"\n":" ");
		}
	}
	return 0;
}
