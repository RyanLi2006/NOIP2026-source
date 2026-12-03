/*
oh no i cant AC t2
that's bad
1= or not? difficult
what can i do?
i dont know how t3 t4 BF
nooooooooo~
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005,Log=25;
int cid,t;
int n,q,x[N],a[N],s[N],c[N];
int pmax[N];
int qjmax;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>cid>>t;
	while(t--){
		cin>>n>>q;
		qjmax=0;
		for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i],c[i]=max(0ll,a[i]-s[i-1]),qjmax=max(qjmax,a[i]);
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=n;++i) c[i]=max(c[i],c[i-1]);
		x[0]=-1e18;
		int b,y,R;
		while(q--){
			cin>>b>>y>>R;
			if(y<x[1]){
				int max1,max2;
				int l=0,r=n,mid;
				while(l<r){
					mid=(l+r+1)>>1;
					if(c[mid]<=b) l=mid;
					else r=mid-1;
				}
				max1=l;
				l=0,r=n;
				while(l<r){
					mid=(l+r+1)>>1;
					if(x[mid]<=y+R) l=mid;
					else r=mid-1;
				}
				max2=l;
				if(min(max1,max2)==0){
					cout<<b<<" "; continue;
				}
				cout<<b+s[min(max1,max2)]<<" ";
			}
			else if(y>x[n]){
				cout<<b<<" ";
			}
			else{
				int l=lower_bound(x+1,x+n+1,y)-x-1; int r=l+1;
				int ans=b,now=y;
				bool l_r=1;
				while(R>0){
					if(a[l]>ans&&a[r]>ans) break;
					if(ans>=qjmax){
						if(l_r){
							int lft=r-1,rgt=n,mid;
							while(lft<rgt){
								mid=(lft+rgt+1)>>1;
								if(x[mid]-now<=R) lft=mid;
								else rgt=mid-1;
							}
							ans+=s[lft]-s[r-1];
						}
						else{
							int lft=1,rgt=l+1,mid;
							while(lft<rgt){
								mid=(lft+rgt)>>1;
								if(now-x[mid]<=R) rgt=mid;
								else lft=mid+1;
							}
							ans+=s[l]-s[lft-1];
						}
						break;
					}
					if(l_r==1){
						if(r>n) break;
						if(x[r]-now<=R){
							if(ans>=a[r]){
								ans+=a[r]; R-=x[r]-now; now=x[r]; ++r;
							}
							else{
								R-=x[r]-now; now=x[r]; l_r=0; 
							}
						}
						else break;
					}
					else{
						if(l<1) break;
						if(now-x[l]<=R){
							if(ans>=a[l]){
								ans+=a[l]; R-=now-x[l]; now=x[l]; --l;
							}
							else{
								R-=now-x[l]; l_r=1; now=x[l];
							}
						}
						else break;
					}
				}
				cout<<ans<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

