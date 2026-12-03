#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int N=5e5+5;

int c,t,n,q;
ll pre[N],a[N],x[N],maxn[N];

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];		
			pre[i]=pre[i-1]+a[i];
			maxn[i]=max(maxn[i],a[i]-pre[i-1]);
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) {
			ll b,y,tt;
			cin>>b>>y>>tt;
			if(15<=c&&c<=17) {
				int l=1,r=n,res=0;
				while(l<=r) {
					int mid=(l+r)>>1;
					if(maxn[mid]<=b&&x[mid]-y<=tt) res=mid,l=mid+1;
					else r=mid-1;
				}
				cout<<pre[res]+b<<' ';
			}else{
				int l=1,r=n,res=n+1,pos=0,nxt=0;
				while(l<=r) {
					int mid=(l+r)>>1;
					if(x[mid]>y) res=mid,r=mid-1;
					else l=mid+1;
				}bool op=1;
				if(res==n+1) {cout<<b<<' ';continue;}
				if(a[res]>b) {
					if(a[res-1]>b||res==1) {
						cout<<b<<' ';
						continue;
					}
					l=res-1,r=res-1;pos=res-1;tt-=x[res]-y+x[res]-x[res-1];
					if(tt<0) {
						cout<<b<<' ';
						continue;
					}b+=a[res-1];op=0;
				}else {
					l=res,r=res;pos=res;tt-=x[res]-y;
					if(tt<0) {
						cout<<b<<' ';
						continue;
					}b+=a[res];
				}
				bool flag=0;
				while((l!=1||r!=n)&&(a[l-1]<=b||a[r+1]<=b)) {
					if(op) nxt=r+1;
					else nxt=l-1;
					if(nxt==0||nxt==n+1) break;
					tt-=abs(x[nxt]-x[pos]);pos=nxt;
					if(tt<0) break;
					if(b<a[nxt]) op^=1;
					else {
						b+=a[nxt];
						if(op) r++;
						else l--;
 					}
				}cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
