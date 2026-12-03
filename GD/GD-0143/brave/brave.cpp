#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=600007;
int c,t,n,q;
ll a[N],b[N],mxa[21][N],mxb[21][N],w,x,s[N],l,r,d,ti,pr;
int BS(ll p){
	int l=1,r=n,mid,ret=0;
	while(l<=r){
		mid=(l+r)/2;
		if(b[mid]<=p){
			ret=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ret;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		s[n+1]=s[n];
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
			mxa[0][i]=a[i]-s[i-1];
			mxb[0][i]=a[i]-(s[n+1]-s[i]);
			//cerr<<mxb[0][i]<<' ';
		}
		for(int i=1;i<=19;i++) for(int j=1;j+(1<<i)-1<=n;j++){
			mxa[i][j]=max(mxa[i-1][j],mxa[i-1][j+(1<<(i-1))]);
			mxb[i][j]=max(mxb[i-1][j],mxb[i-1][j+(1<<(i-1))]);
		}
		while(q--){
			scanf("%lld%lld%lld",&w,&x,&ti);
			r=BS(x);
			l=r+1;
			while(ti){
				pr=r-l;
				for(int i=19;i>=0;i--){
					if(r+(1<<i)>n||ti<b[r+(1<<i)]-x||mxa[i][r+1]>w-s[r]) continue;
					//cerr<<'#'<<i<<' '<<r<<endl;
					w+=s[r+(1<<i)]-s[r];
					r+=1<<i;
					ti-=b[r]-x;
					x=b[r];
				}
				if(r==n) break;
				ti-=b[r+1]-x;
				x=b[r+1];
				if(ti<0) break;
				for(int i=19;i>=0;i--){
					if(l-(1<<i)<1||ti<x-b[l-(1<<i)]||mxb[i][l-(1<<i)]>w-(s[n+1]-s[l-1])) continue;
					//cerr<<'$'<<i<<' '<<l<<endl;
					w+=s[l-1]-s[l-(1<<i)-1];
					l-=1<<i;
					ti-=x-b[l];
					x=b[l];
				}
				if(l==1) break;
				ti-=x-b[l-1];
				x=b[l-1];
				if(ti<0) break;
				if(r-l==pr) break;
			}
			//cerr<<'!';
			printf("%lld ",w);
		}
		printf("\n");
	}
	return 0;
}
