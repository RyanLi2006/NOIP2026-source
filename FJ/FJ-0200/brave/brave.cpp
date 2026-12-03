#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int ID,t,n,q,a[N],ax[N],mx,pre[N],sum[N],lmax[N],rmax[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int b,y,rp,x1,x2,l,r,lst;
	cin>>ID>>t;
	while(t--){
		cin>>n>>q;
		pre[0]=-1e18,sum[0]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],mx=max(mx,a[i]),pre[i]=max(pre[i-1],a[i]-sum[i-1]),sum[i]=sum[i-1]+a[i];
		lmax[0]=0;
		for(int i=1;i<=n;i++) lmax[i]=max(lmax[i-1],a[i]);
		rmax[n+1]=0;
		for(int i=n;i>0;i--) rmax[i]=max(rmax[i+1],a[i]);
		for(int i=1;i<=n;i++) cin>>ax[i];
		while(q--){
			cin>>b>>y>>rp;
			if(y<ax[1]){
				if(pre[n]<=b) x1=n;
				else x1=upper_bound(pre+1,pre+n+1,b)-pre,x1--;
				if(ax[n]<=y+rp) x2=n;
				else x2=upper_bound(ax+1,ax+n+1,y+rp)-ax,x2--;
				cout<<sum[min(x1,x2)]+b<<' ';
			}else if(y>ax[n]){
				cout<<b<<' ';
			}else{
				l=upper_bound(ax+1,ax+n+1,y)-ax;
				r=l-1;
				while(rp>=0){
					lst=b;
					rp=rp-(ax[r+1]-y),y=ax[r+1];
					if(rp<0) break;
					while(r<n&&a[r+1]<=b&&rp>=0){
						r++,b=b+a[r],rp=rp-(ax[r+1]-y),y=ax[r+1];
						if(b>=rmax[r+1]){
							if(ax[n]<=ax[r+1]+rp) x1=n;
							else x1=upper_bound(ax+1,ax+n+1,ax[r+1]+rp)-ax,x1--;
							b=b+sum[x1]-sum[r];
							break;
						}
					}
					if(r==n||rp<0||b>=rmax[r+1]) break;
					rp=rp-(y-ax[l-1]),y=ax[l-1];
					if(rp<0) break;
					while(l>1&&a[l-1]<=b&&rp>=0){
						l--,b=b+a[l],rp=rp-(y-ax[l-1]),y=ax[l-1];
						if(b>=lmax[l-1]){
							x1=lower_bound(ax+1,ax+n+1,ax[l-1]-rp)-ax;
							b=b+sum[l-1]-sum[x1-1];
							break;
						}
					}
					if(l==1||rp<0||b==lst||b>=lmax[l-1]) break;
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
