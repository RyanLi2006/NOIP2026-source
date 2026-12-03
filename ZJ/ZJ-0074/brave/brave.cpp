#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],pos[500005];
long long s[500005];
struct ST {
	long long st[20][500005];
	void init() {
		for(int i=1; i<=19; i++)
			for(int j=1; j<=n-(1<<i)+1; j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
	}
	long long query(int l, int r) {
		int lg=__lg(r-l+1);
		return max(st[lg][l],st[lg][r-(1<<lg)+1]);
	}
} st1,st2;
int findr(int x, long long cur) {
	int l=x, r=n;
	while(l<=r) {
		int mid=l+r>>1;
		if(cur-s[x-1]>=st1.query(x,mid)) l=mid+1;
		else r=mid-1; 
	}
	return r;
}
int findl(int x, long long cur) {
	int l=1, r=x;
	while(l<=r) {
		int mid=l+r>>1;
		if(cur+s[x]>=st2.query(mid,x)) r=mid-1;
		else l=mid+1; 
	}
	return l;
}
void ATRI() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i], s[i]=s[i-1]+a[i];
	for(int i=1; i<=n; i++) st1.st[0][i]=a[i]-s[i-1];
	for(int i=1; i<=n; i++) st2.st[0][i]=a[i]+s[i];
	st1.init(), st2.init();
	for(int i=1; i<=n; i++) cin>>pos[i];
	for(int i=1; i<=q; i++) {
		int pos2,op=0;
		long long cur,t;
		cin>>cur>>pos2>>t;
		int x=upper_bound(pos+1,pos+1+n,pos2)-pos;
		t-=pos[x]-pos2;
		int pl=x-1, pr=x, err=0;
		while(t>=0) {
			// printf("pl=%d pr=%d op=%d t=%d cur=%d\n",pl,pr,op,t,cur);
			if(op==0) {
				if(pr==n+1) break;
				int y=findr(pr,cur);
				// printf("findr = %d\n",y);
				if(y==pr-1) err++, t-=pos[pr]-pos[pl], op=1;
				else {
					err=0;
					if(pos[y]-pos[pr]<=t) {
						cur+=s[y]-s[pr-1];
						if(y==n) break;
						t-=pos[y+1]-pos[pr]+pos[y+1]-pos[pl], pr=y+1, op=1;
					} else {
						int yy=upper_bound(pos+1,pos+1+n,pos[pr]+t)-pos-1;
						cur+=s[yy]-s[pr-1], pr=yy+1;
						break;
					}
				}
			} else {
				if(pl==0) break;
				int y=findl(pl,cur);
				// printf("findl = %d\n",y);
				if(y==pl+1) err++, t-=pos[pr]-pos[pl], op=0;
				else {
					err=0;
					if(pos[pl]-pos[y]<=t) {
						cur+=s[pl]-s[y-1];
						if(y==1) break;
						t-=pos[pl]-pos[y-1]+pos[pr]-pos[y-1], pl=y-1, op=0;
					} else {
						int yy=lower_bound(pos+1,pos+1+n,pos[pl]-t)-pos;
						cur+=s[pl]-s[yy-1], pl=yy-1;
						break;
					}
				}
			}
			if(err>=2) break;
		}
		cout<<cur<<' ';
	}
	cout<<'\n';
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) ATRI();
	return 0;
}