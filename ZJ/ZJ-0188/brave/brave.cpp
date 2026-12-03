#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],x[500010],b,y,r,le,ri,mid,fx,fla=1,d[500010],e[500010],d1[500010],e1[500010];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		d[1]=a[1],d1[1]=a[1];
		for(int i=2;i<=n;++i) d[i]=max(a[i],d[i-1]-a[i]),d1[i]=d1[i-1]+a[i];
		e[n]=a[n],e1[n]=a[n];
		for(int i=n-1;i>=1;i--) e[i]=max(a[i],e[i+1]-a[i]),e1[i]=e1[i+1]+a[i];		
		while(q--){
			cin>>b>>y>>r;
			le=1,ri=n,fx=1,fla=1;
			while(le<ri){
				mid=(le+ri+1)>>1;
				if(x[mid]<y) le=mid;
				else ri=mid-1;
			}
			if(y<x[le]) le=-1,ri=1;
			else if(le==n) le=n,ri=-1;
			else ri=le+1;
			while(1){
				if(ri==-1&&fx==1||le==-1&&fx==-1||(y-x[le])>r&&fx==-1||(x[ri]-y)>r&&fx==1)
					break;
				if(fx==1){
					if(e[ri]<=b){
						int u=ri,v=n;
						while(u<v){
							mid=(u+v+1)>>1;
							if(x[mid]-y>r) v=mid-1;
							else u=mid;
						}
						if(u==n) b+=e1[ri];
						else b+=e1[ri]-e1[u+1];
						break;
					}
					r-=x[ri]-y;y=x[ri];
					if(a[ri]>b&&fla==0)
						break;
					while(a[ri]<=b){
						b+=a[ri];++ri;fla=1;
					}
					fla=0,fx=-fx;
				}
				else if(fx==-1){
					if(d[le]<=b){
						int u=1,v=le;
						while(u<v){
							mid=(u+v)>>1;
							if(y-x[mid]>r) u=mid+1;
							else v=mid;
						}
						if(u==1) b+=d1[le];
						else b+=d1[le]-d1[u-1];
						break;
					}
					r-=y-x[le];y=x[le];
					if(a[le]>b&&fla==0)
						break;
					while(a[le]<=b){
						b+=a[le];--le;fla=1;
					}
					fla=0,fx=-fx;
				}
				if(le==0) le=-1;
				if(ri==n+1) ri=-1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
