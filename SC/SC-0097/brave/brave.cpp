#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e5+12; // 6e5

int c,T;
int n,q,a[N],x[N];
int mx[N],mx_[N];
int s[N],s_[N];

int lim[N];

signed main() {
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--) {
		
		cin>>n>>q;
		for(int i=1;i<=n;++i) {
			cin>>a[i];
		} for(int i=1;i<=n;++i) {
			cin>>x[i];
		}
		
		mx[0]=0,mx_[n+1]=0;
		s[0]=0,s_[n+1]=0;
		for(int i=1;i<=n;++i) {
			mx[i]=max(mx[i-1],a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=n;i>=1;--i) {
			mx_[i]=max(mx_[i+1],a[i]);
			s_[i]=s_[i+1]+a[i];
		}
		
		for(int i=1;i<=n;++i) {
			lim[i]=max(lim[i-1],a[i]-s[i-1]);
		}
		
		while(q--) {
			
			int b,y,t; cin>>b>>y>>t;
			int l,r;
			if(y<x[1]) l=0,r=1;
			else if(y>x[n]) l=n,r=n+1;
			else r=upper_bound(x+1,x+1+n,y)-x,l=r-1;
			
			if(y<x[1]) {
				int id_lim=0;
				if(lim[n]<=b) id_lim=n;
				else id_lim=upper_bound(lim+1,lim+1+n,b)-lim-1;
				
				int id_t=0;
				if(x[n]<=y+t) id_t=n;
				else id_t=upper_bound(x+1,x+1+n,y+t)-x-1;
				
				cout<<b+s[min(id_lim,id_t)];
				
				if(q) cout<<' ';
				continue;
			}
			
			int f=1;
			while(1) {
				
				if((f==1&&r==n+1)||(f==0&&l==0)) break;
				
				if(f==1&&mx_[r]<=b) {
					
					if(y+t>=x[n]) b+=s_[r];
					else b+=(s_[r]-s_[upper_bound(x+r,x+n+1,y+t)-x]);
					
					break;
				}
				else if(f==0&&mx[l]<=b) {
					
					if(y-t<=x[1]) b+=s[l];
					else b+=(s[l]-s[lower_bound(x+1,x+l+1,y-t)-x-1]);
					
					break;
				}
				
				if(f==1) {
					
					if(t<x[r]-y) break;
					t-=(x[r]-y);
					y=x[r];
					
					if(a[r]<=b) b+=a[r],r++;
					else {
						if(a[l]>b) break;
						f^=1;
					}
				}  
				else {
					
					if(t<y-x[l]) break;
					t-=(y-x[l]);
					y=x[l];
					
					if(a[l]<=b) b+=a[l],l--;
					else {
						if(a[r]>b) break;
						f^=1;
					}
				}
			}
			
			cout<<b;
			if(q) cout<<' ';
			
		}
		
		cout<<'\n';
	}
	
	return 0;
	
}