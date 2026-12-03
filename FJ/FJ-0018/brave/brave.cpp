#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll rd(){ // {{{
	ll x=0;bool r=0;char c=getchar();
	while(!isdigit(c))  (c=='-'?r=1:0),c=getchar();
	while(isdigit(c))  x=x*10+(c-48),c=getchar();
	return r?-x:x;
} // }}}
const int N=5e5+5;
int n,q,x[N],a[N];
ll pr[N],sf[N],pmx[20][N],smx[20][N];
inline ll qp(int l,int r){
	int k=__lg(r-l+1);
	return max(pmx[k][l],pmx[k][r-(1<<k)+1]);
}
inline ll qs(int l,int r){
	int k=__lg(r-l+1);
	return max(smx[k][l],smx[k][r-(1<<k)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
for(int TC=rd(),T=rd();T--;){
	n=rd(),q=rd();
	pr[0]=sf[n+1]=0;
	for(int i=1;i<=n;i++)  a[i]=rd();
	for(int i=1;i<=n;i++){
		pr[i]=pr[i-1]+a[i];
		pmx[0][i]=a[i]-pr[i-1];
	}
	for(int i=n;i>=1;i--){
		sf[i]=sf[i+1]+a[i];
		smx[0][i]=a[i]-sf[i+1];
	}
	for(int i=1;(1<<i)<=n;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			pmx[i][j]=max(pmx[i-1][j],pmx[i-1][j+(1<<(i-1))]);
	for(int i=1;(1<<i)<=n;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			smx[i][j]=max(smx[i-1][j],smx[i-1][j+(1<<(i-1))]);
	for(int i=n;i>=1;i--)  sf[i]=sf[i+1]+a[i];
	for(int i=1;i<=n;i++)  x[i]=rd();
	while(q--){
		ll at=rd(),ps=rd(),ti=rd();
		int rt=lower_bound(x+1,x+n+1,ps)-x,lt=rt-1;
		while(1){
			bool flag=0;
			int l=rt,r=upper_bound(x+rt,x+n+1,ps+ti)-x;
			while(l<r){
				int mid=(l+r)>>1;
				if(qp(l,mid)>at-pr[rt-1])  r=mid;
				else  l=mid+1;
			}
			at+=pr[l-1]-pr[rt-1];
			if(l==n+1||x[l]-ps>ti)  break;
			if(l!=rt)  flag=1;
			rt=l,ti-=x[l]-ps,ps=x[l];
			l=lower_bound(x+1,x+lt+1,ps-ti)-x-1,r=lt;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(qs(mid,r)>at-sf[lt+1])  l=mid;
				else  r=mid-1;
			}
			at+=sf[l+1]-sf[lt+1];
			if(l==0||ps-x[l]>ti)  break;
			if(l!=lt)  flag=1;
			lt=l,ti-=ps-x[l],ps=x[l];
			if(!flag)  break;
		}
		printf("%lld%c",at," \n"[!q]);
	}
}
	return 0;
}

