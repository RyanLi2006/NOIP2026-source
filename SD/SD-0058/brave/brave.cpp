#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
int n,q,goal=0;
const int N=5e5+50;
ll x[N];
ll a[N],sum[N];
ll sj[N][22],si[N][22];
ll fi(int x,int y){
	int d=__lg(y-x+1);
	return max(si[x][d],si[y-(1<<d)+1][d]);
}
ll fj(int x,int y){
	int d=__lg(y-x+1);
	return max(sj[x][d],sj[y-(1<<d)+1][d]);
}
void sol(){
	++goal;
	scanf("%d%d",&n,&q);
	x[1]=-1e18-7;   a[1]=1e18;
	x[n+2]=1e18+7;  a[n+2]=1e18;
	for(int i=2;i<=n+1;++i) scanf("%lld",&a[i]);
	for(int i=2;i<=n+1;++i) scanf("%lld",&x[i]);
	n+=2;
	for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;++i) sj[i][0]=a[i]-sum[i-1];
	for(int i=1;i<=n;++i) si[i][0]=a[i]+sum[i];
	for(int i=1;i<=__lg(n);++i){
		for(int j=1;j+(1<<i)-1<=n;++j){
			sj[j][i]=max(sj[j][i-1],sj[j+(1<<(i-1))][i-1]);
			si[j][i]=max(si[j][i-1],si[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=q;++i){
		ll b,tim,tmp=0,w; int T=0,kum=1; scanf("%lld%lld%lld",&b,&w,&tim);
		int pos=lower_bound(x+1,x+n+1,w)-x,l,r;
		if(x[pos]-w<=tim && b>=a[pos]){
			tmp=x[pos]-w; T=1;
			l=r=pos;
		}
		else if(x[pos]-w+x[pos]-x[pos-1]<=tim && b>=a[pos-1]){
			tmp=x[pos]-w+x[pos]-x[pos-1]; T=2;
			l=r=pos-1;
		}else{
			printf("%lld",b);
			if(i<q) printf(" ");
			continue;
		}
		for(int cnt=0;T<=31;++T){
			int L,R;
			if(T&1){
				L=r+1,R=n;
				while(L<R){
					int mid=(L+R)>>1;
//					printf(" > %d %d %lld %lld\n",r+1,mid,b-sum[l-1],fj(r+1,mid));	
					if(b-sum[l-1]>=fj(r+1,mid)) L=mid+1;
					else R=mid;
				}
				ll pur=(kum==0?x[l]-x[l-1]+x[L]-x[l-1]:x[L]-x[r]);
				if(pur+tmp>tim){
					int gum;
					if(!kum) gum=upper_bound(x+1,x+n+1,x[l-1]+tim-(tmp+x[l]-x[l-1]))-x-1;
					else gum=upper_bound(x+1,x+n+1,x[l]+tim-tmp)-x-1;
					r=max(r,gum); break;
				}
				if(L-1==r) ++cnt;
				if(!kum) tmp+=x[l]-x[l-1]+x[L-1]-x[l-1];
				else tmp+=x[L-1]-x[l];
				r=max(r,L-1); 
			}
			else{
				int L=1,R=l-1;
				while(L<R){
					int mid=(L+R+1)>>1;
					if(b+sum[r]>=fi(mid,l-1)) R=mid-1;
					else L=mid;
				}
				ll pur=(kum==0?x[r+1]-x[r]+x[r+1]-x[L]:x[r]-x[L]);
				if(pur+tmp>tim){
					int gum;
					if(!kum) gum=lower_bound(x+1,x+n+1,x[r+1]-(tim-(tmp+x[r+1]-x[r])))-x;
					else gum=lower_bound(x+1,x+n+1,x[r]-(tim-tmp))-x;
					l=min(l,gum); break;
				}
				if(L+1==l) ++cnt;
				if(!kum) tmp+=x[r+1]-x[r]+x[r+1]-x[L+1];
				else tmp+=x[r]-x[L+1];
				l=min(l,L+1);
			}
			kum=0;
			if(cnt>=2) break;
		}
		printf("%lld",sum[r]-sum[l-1]+b);
		if(i<q) printf(" ");
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--) sol();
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
4 5 1000000000000

0 1
6 6
1000000000 1000000000 1000000000 1 1 1
756915033 756915035 756915050 756915058 756915068 756915087
1000000000 756915069 17
1000000000 756915069 18
1000000000 756915069 19
999999999 756915069 1000
1000000000 756915069 1000
1000000000 756915069 1000
*/
