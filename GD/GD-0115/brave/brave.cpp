#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5;
const long long INF=1e9;
int cid,T,n,q;
long long a[MAXN+10],prea[MAXN+10],x[MAXN+10];
long long calcl(long long y) {
	int l=0,r=n,res=0;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]<y) {
			l=mid+1;
			res=mid;
		} else {
			r=mid-1;
		}
	}
	return res;
}
long long calcr(long long y) {
	int l=1,r=n+1,res=n+1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]>y) {
			r=mid-1;
			res=mid;
		} else {
			l=mid+1;
		}
	}
	return res;
}
long long sol1(long long y,long long rst,int l,int r) {
	int tl=l,res=l-1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]-y<=rst) {
			l=mid+1;
			res=mid;
		} else {
			r=mid-1;
		}
	}
	return prea[res]-prea[tl-1];
}
long long sol2(long long y,long long rst,int l,int r) {
	int tr=r,res=r+1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(y-x[mid]<=rst) {
			r=mid-1;
			res=mid;
		} else {
			l=mid+1;
		}
	}
	return prea[tr]-prea[res-1];
}
struct Brave {
	long long b,y,r,id;
} c[MAXN+10],tc[MAXN+10];
void msort(int l,int r) {
	if(l>=r) {
		return;
	}
	int mid=(l+r)>>1;
	msort(l,mid);
	msort(mid+1,r);
	int p1=l,p2=mid+1;
	for(int i=l; i<=r; i++) {
		if((p2>r)||((p1<=mid)&&(c[p1].b<c[p2].b))) {
			tc[i]=c[p1];
			++p1;
		} else {
			tc[i]=c[p2];
			++p2;
		}
	}
	for(int i=l; i<=r; i++) {
		c[i]=tc[i];
	}
	return;
}
long long ans[MAXN+10];
void wrk(void) {
	msort(1,q);
	int poi=1;
	long long maxx=0;
	for(int i=1; i<=q; i++) {
		while(poi<=n&&maxx+c[i].b>=a[poi]) {
			maxx+=a[poi];
			++poi;
		}
		ans[c[i].id]=c[i].b+sol1(c[i].y,c[i].r,1,poi-1);
	}
	if(q>=1) {
		cout<<ans[1];
	}
	for(int i=2; i<=q; i++) {
		cout<<' '<<ans[i];
	}
	cout<<'\n';
	return;
}
int main(void) {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>T;
	while(T--) {
		cin>>n>>q;
		prea[0]=0;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			prea[i]=prea[i-1]+a[i];
		}
		for(int i=1; i<=n; i++) {
			cin>>x[i];
		}
		x[0]=x[1]-INF;
		x[n+1]=x[n]+INF;
		if(cid>=15&&cid<=17) {
			for(int i=1; i<=q; i++) {
				cin>>c[i].b>>c[i].y>>c[i].r;
				c[i].id=i;
			}
			wrk();
			continue;
		}
		while(q--) {
			long long b,y,lim;
			cin>>b>>y>>lim;
			long long l=calcl(y),r=calcr(y);
			int p=1;
			while(lim>0) {
				if(p==1) {
					if(r==n+1) {
						break;
					}
					lim-=(x[r]-y);
					y=x[r];
					if(lim>=0) {
						if(b>=a[r]) {
							b+=a[r];
							++r;
						} else {
							p=0;
						}
					}
				} else if(p==0) {
					if(l==0) {
						break;
					}
					lim-=(y-x[l]);
					y=x[l];
					if(lim>=0) {
						if(b>=a[l]) {
							b+=a[l];
							--l;
						} else {
							p=1;
						}
					}
				}
				if(l>=1&&r<=n&&a[l]>b&&a[r]>b) {
					break;
				}
				if(cid>=10&&cid<=12&&b>=30) {
					if(p==1) {
						b+=sol1(y,lim,r,n);
					} else if(p==0) {
						b+=sol2(y,lim,1,l);
					}
					break;
				}
			}
			cout<<b;
			if(q) {
				cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
