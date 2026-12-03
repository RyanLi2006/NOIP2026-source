#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ll long long
int c,T;
int n,q;
ll s[N],a[N],x[N];
int st[21][N];
ll que(int l,int r) {
	int k=log2(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
int read() {
	int rs=0,fl=1;
	char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') fl=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		rs=rs*10+c-'0';
		c=getchar();
	}
	return rs*fl;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
//	freopen("A.txt","r",stdin);
//	freopen("B.txt","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(); T=read();
	while(T--) {
		n=read(); q=read();
		for(int i=1;i<=n;i++) {
			a[i]=read();
			s[i]=s[i-1]+a[i];
			st[0][i]=a[i];
		}
		for(int i=1;i<=n;i++) {
			x[i]=read();
		}
		
		//st
		for(int i=1;i<=20;i++) {
			for(int j=1;j+(1<<i)-1<=n;j++) st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
		}
		
		while(q--) {
			ll b,y,r;
			b=read(); y=read(); r=read();
			int ps=upper_bound(x+1,x+1+n,y)-x-1;
			int pl=ps+1,pr=ps;
			
			bool fl=1;
			while(r>0) {
				if((fl&&pr==n)||(!fl&&pl==1)) break;
//				cout<<pl<<" "<<pr<<" "<<y<<'\n';
				int L,R,rs;
				if(fl) {
					L=pr+1,R=n,rs=n;
					while(L<=R) {
						int mid=(L+R)>>1;
						if(que(pr+1,mid)>b) rs=mid,R=mid-1;
						else L=mid+1;
					}
					
					int d=x[rs]-y;
					if(d<=r) {
						r-=d;
						b+=s[rs-1]-s[pr];
						y=x[rs];
						
						if(a[rs]>b) {
							r-=(y-x[pl]);
							y=x[pl];
							if(a[pl-1]>b) break;
							fl^=1;
							pr=rs-1;
						} else {
							pr=rs;
							b+=a[rs];
						}
					} else {
						int z=upper_bound(x+pr+1,x+n+1,y+r)-x-1;
						b+=s[z]-s[pr];
						r=0;
					}
				} else {
					L=1,R=pl-1,rs=1;
					while(L<=R) {
						int mid=(L+R)>>1;
						if(que(mid,pl-1)>b) rs=mid,L=mid+1;
						else R=mid-1;
					}
//					cout<<rs<<'\n';
					
					int d=y-x[rs];
					if(d<=r) {
						r-=d;
						b+=s[pl-1]-s[rs];
						y=x[rs];
						
						if(a[rs]>b) {
							r-=(x[pr]-y);
							y=x[pr];
							if(a[pr+1]>b) break;
							fl^=1;
							pl=rs+1;
						} else {
							pl=rs;
							b+=a[rs];
						}
					} else {
						int z=lower_bound(x+1,x+pl,y-r)-x;
						b+=s[pl-1]-s[z-1];
						r=0;
					}
				}
			}
			
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
