#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005];
int sum[500005];
struct node {
	int v,i,t,ans;
}qq[500005];
bool cmp1(node a,node b) {
	return a.v<b.v;
}
bool cmp2(node a,node b) {
	return a.i<b.i;
}
signed main() {
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=a[i]+sum[i-1];
		for(int i=1;i<=n;i++) cin>>x[i];
		int lans=-10;
		if(c>=15&&c<=17) {
			for(int i=1;i<=q;i++) {
				int atk,p,t;
				cin>>atk>>p>>t;
				qq[i]=node{atk,i,p+t,0};
			}
			sort(qq+1,qq+q+1,cmp1);
			int j=1;
			for(int i=1;i<=q;i++) {
				while(a[j]<=qq[i].v&&j<n) j++;
				qq[i].ans=j;
			}
			sort(qq+1,qq+q+1,cmp2);
			for(int i=1;i<=q;i++) {
				cout<<min(qq[i].ans,lower_bound(x+1,x+n+1,qq[i].t)-x)<<" ";
			}
			continue;
		}
		while(q--) {
			int atk,p,t;
			cin>>atk>>p>>t;
			if(c>=10&&c<=12) {
				int nx=lower_bound(x+1,x+n+1,p)-x,l,r,op=0;
				bool f=0;
				l=nx,r=nx;
				while(t>=0) {
					int prl=l,prr=r;
					while(t>=0&&op==0&&nx<=n) {
						t-=abs(x[nx]-p),p=x[nx];
						if(atk>=a[nx]&&t>=0) {
							atk+=a[nx],l=min(l,nx),r=max(r,nx);
							if(!f) l=nx,r=nx;
							nx++;
							f=1;
						}
						else if(t>=0) op=1,nx=l-1;
					}
					while(t>=0&&op&&nx>=1) {
						t-=abs(x[nx]-p),p=x[nx];
						if(atk>=a[nx]&&t>=0) {
							atk+=a[nx],l=min(l,nx),r=max(r,nx);
							if(!f) l=nx,r=nx;
							nx--;
							f=1;
						}
						else if(t>=0) op=0,nx=r+1;
					}
					if(prl==l&&prr==r||nx<1||nx>n||atk>=30) break;
				}
				if(t>0&&atk>=30) {
					int kk=p;
					if(op==0) kk+=t;
					else kk-=t;
					int xp=upper_bound(x+1,x+n+1,kk)-x-1;
					if(op==0&&x[xp+1]==p||op==1) xp++;
					if(op==0) atk+=sum[xp]-sum[r];
					else atk+=sum[l-1]-sum[xp-1];
				}
				cout<<atk;
				if(q) cout<<" ";
				lans=atk;
			}
			else if((c==18||c==19)&&lans!=-10) {
				cout<<lans<<endl;
				continue;
			}
			else {
				int nx=lower_bound(x+1,x+n+1,p)-x,l,r,op=0;
				bool f=0;
				l=nx,r=nx;
				while(t>=0) {
					int prl=l,prr=r;
					while(t>=0&&op==0&&nx<=n) {
						t-=abs(x[nx]-p),p=x[nx];
						if(atk>=a[nx]&&t>=0) {
							atk+=a[nx],l=min(l,nx),r=max(r,nx);
							if(!f) l=nx,r=nx;
							nx++;
							f=1;
						}
						else if(t>=0) op=1,nx=l-1;
					}
					while(t>=0&&op&&nx>=1) {
						t-=abs(x[nx]-p),p=x[nx];
						if(atk>=a[nx]&&t>=0) {
							atk+=a[nx],l=min(l,nx),r=max(r,nx);
							if(!f) l=nx,r=nx;
							nx--;
							f=1;
						}
						else if(t>=0) op=0,nx=r+1;
					}
					if(prl==l&&prr==r||nx<1||nx>n) break;
				}
				cout<<atk;
				if(q) cout<<" ";
				lans=atk;
			}
		}
		cout<<endl;
	}
	return 0;
}