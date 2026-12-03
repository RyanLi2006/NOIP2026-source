#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+5;
int c,T;
ll a[maxn],ans[maxn],x[maxn];
struct ch{
	ll xb,sz;
}aa[maxn];
struct N{
	ll r,b,y;
}d[maxn];
bool cmp(ch xp,ch yp){
	if (xp.sz!=yp.sz) return xp.sz<yp.sz;
	else return xp.xb<yp.xb;
}
int n,q;
ll ro,lo;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];aa[i].sz=a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];aa[i].xb=x[i];
		}
		sort(aa+1,aa+1+n,cmp);
		for (int i=1;i<=q;i++){
			cin>>d[i].b>>d[i].y>>d[i].r;
			if (d[i].y>x[n]) {
				ans[i]=d[i].b;
				continue;
			}
			int dbo=0,dbt=0,oo=0,l=1,r=n;
			ro=x[n],lo=x[1];
			while (l<=r){
				int mid=(l+r)>>1;
				if (aa[mid].sz>d[i].b) oo=mid,r=mid-1;
				else l=mid+1;
			}
			if (oo!=0){
				for (int i=oo;i<=n;i++){
					if (aa[i].xb<=d[i].y) dbo=1,lo=max(lo,aa[i].xb);
					if (aa[i].xb>=d[i].y) dbt=1,ro=min(ro,aa[i].xb);
				}
				if (dbo==1&&dbt==1){
					for (int i=1;i<=n;i++){
						if (aa[i].xb>lo&&aa[i].xb<ro) d[i].b+=aa[i].sz;
					}
					ans[i]=d[i].b;continue;
				}
			}
			int bj=1;
			int t=lower_bound(x+1,x+1+n,d[i].y)-x;
			while (1){
				if (bj==1){
					d[i].r-=(x[t]-d[i].y);
					if (d[i].r<0) break;
					d[i].y=x[t];
					if (d[i].b>=a[t]){
						d[i].b+=a[t];t++;
						if (t>n) break;
					}
					else {
						bj=0;t--;
						if (t<0) break;
					}
				}
				else {
					d[i].r-=(d[i].y-x[t]);
					if (d[i].r<0) break;
					d[i].y=x[t];
					if (d[i].b>=a[t]){
						d[i].b+=a[t];t--;
						if (t<0) break;
					} 
					else {
						bj=1;t++;
						if (t>n) break;
					}
				} 
			}
			ans[i]=d[i].b;
		}
		for (int i=1;i<=q;i++){
			cout<<ans[i]<<' ';
		} cout<<'\n';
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
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000
*/
