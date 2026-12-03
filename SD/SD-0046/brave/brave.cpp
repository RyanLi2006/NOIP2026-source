#include <bits/stdc++.h>
using namespace std;
#define debug(...) fprintf(stderr,__VA_ARGS__) 
#define MAXN 500005
#define i64 long long
int n,q;
i64 a[MAXN],x[MAXN];
i64 s[MAXN];
int st[22][MAXN];
int query(int l,int r){
	if (l>r) return 0;
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);	
}
void solve(){
	cin >>n>>q;
	a[0]=a[n+1]=1e18;
	for (int i = 0;i <= n+1;i ++){
		s[i]=0;
	}
	for (int i = 1;i <= n;i ++){
		cin >>a[i];
		st[0][i]=a[i];
		s[i]=a[i]+s[i-1];
	}
	for (int i = 1;i < 21;i ++){
		for (int j = 1;j+(1<<i)-1 <= n;j ++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);	
		}
	}
	for (int i = 1;i <= n;i ++) cin >>x[i];
	i64 b,y,sx;
	while (q--){
		cin >>b>>y>>sx;	
		i64 nl,nr;
		nl=lower_bound(x+1,x+n+1,y)-x;
		nr=nl-1;
		int op=1;
		while ((nl>1&&b>=a[nl-1]) || (nr<n&&b>=a[nr+1])){
			i64 mx=query(nl,nr);
//			debug("[%d] (nl:%d nr:%d) %d %d %d %d\n",op,nl,nr,b,y,sx,mx);
			if (op==1){
				if (nr==n) break;
				++nr;
				sx-=x[nr]-y;
				y=x[nr];
				if (sx<0) break;
				if (b>=a[nr]){
					int l=nr,r=n,mid;
					while (l<r){
						mid=(l+r+1)>>1;
						if (query(nr,mid)<=mx+mx) l=mid;
						else r=mid-1;
					}
					int nxt=l;
					l=nr,r=nxt,mid;
					while (l<r){
						mid=(l+r+1)>>1;
						if (x[mid]-y<=sx) l=mid;
						else r=mid-1;
					}
					sx-=x[l]-y;
					if (sx<0) break;
					b+=s[l]-s[nr-1];
					y=x[l];
					nr=l;
				}else{
					sx-=llabs(x[nl]-x[nr]);
					--nr;
					if (sx<0) break;
					y=x[nl];
					op*=-1;					
				}
			}else{
				if (nl==1) break;
				--nl;
				sx-=y-x[nl];
				y=x[nl];
				if (sx<0){
					break;
				}
				if (b>=a[nl]){
					int l=1,r=nl,mid;
					while (l<r){
						mid=(l+r)>>1;
						if (query(mid,nl)<=mx+mx) r=mid;
						else l=mid+1;
					}
					int pre=l;
					l=pre,r=nl,mid;
					while (l<r){
						mid=(l+r)>>1;
						if (y-x[mid]<=sx) r=mid;
						else l=mid+1;
					}
					sx-=y-x[l];
					if (sx<0){
						break;
					}
					b+=s[nl]-s[l-1];
					y=x[l];
					nl=l;
				}else{
					sx-=llabs(x[nl]-x[nr]);
					++nl;
					if (sx<0){
						break;
					}
					y=x[nr];
					op*=-1;
				}
			}
		}
		cout <<b;
		if (q) cout <<' '; 
	}
	cout <<'\n';
}
int main(){
#ifndef LOCAL
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#endif 

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int C,T;
	cin >>C>>T;
	while (T--){
		solve();	
	}
	return 0;	
}
/*
in:
0 1
6 6
2 2 30 1 1 1 
-6 -4 -2 0 2 4 
1 -7 1 
1 -7 1 
1 -7 2 
1 -7 1000 
1 -7 1000 
2 -7 1000 
out:1 1 1 1 1 6
*/
