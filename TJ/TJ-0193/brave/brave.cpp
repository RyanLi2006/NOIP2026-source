#include<bits/stdc++.h>

using namespace std;

struct uu{
	int x=0,i;
}a[600010];
int c,t,n,q;
int u(int x,int l,int r) {
	if(l>=r) return r;
	int mid=(l+r)/2;
	if(x<=a[mid].i) return u(x,l,mid);
	else return u(x,mid+1,r);
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		for(int i=1;i<=n;i++) cin>>a[i].i;
		while(q--) {
			long long b,y,h;
			cin>>b>>y>>h;
//			if(y<a[1].i) {
//				for(int i=1;i<=n;i++) {
//					if(a[i].i-y>h) break;
//					if(a[i].x>b) break;
//					b+=a[i].x;
//				}
//				cout<<b<<' ';
//				continue;
//			}
			if(y>a[n].i) {
				cout<<b<<' ';
				continue;
			}
			int r=u(y,1,n);
			int l=r-1,f=1;
			for(;;) {
				if(f) {
					if(a[r].x==0||h<0||r>n) break;
					while(a[r].x) {
						if(y) {h-=abs(a[r].i-y);y=0;}
						else h-=abs(a[r].i-a[r-1].i);
						if(a[r].x>b) break;
						b+=a[r].x;
						if(h<0) {
							b-=a[r].x;
							break;
						}
						r++;
					}
					y=a[r].i;
					if(a[r].x==0||h<0||r>n) break;
					f=0;
				}
//				cout<<h<<' '<<l<<' '<<r<<' ';
				if(!f) {
					if(a[l].x==0||h<0||l<1) break;
					while(a[l].x) {
						if(y) {h-=abs(a[l].i-y);y=0;}
						else h-=abs(a[l].i-a[l+1].i);
						if(a[l].x>b) break;
						b+=a[l].x;
						if(h<0) {
							b-=a[l].x;
							break;
						}
						l--;
					}
					y=a[l].i;
					if(a[l].x==0||h<0||l<1) break;
					f=1;
				}
//				cout<<h<<' ';
				if(a[r].x>b&&a[l].x>b) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
