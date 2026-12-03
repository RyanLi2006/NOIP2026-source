#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[600000],x[600005];
int f(int xx){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)/2;
		if(x[mid]>=xx) r=mid;
		else{
			l=mid;
		}
	}
	return r;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
	scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) {
		scanf("%lld",&x[i]);
	}
		while(q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int o=f(y),ll=o-1,rr=o,k=o;
			if(k>=1&&k<=n){ 
			while(r>=abs(x[k]-y)){
				r-=abs(x[k]-y);
				y=x[k];
				if(a[k]<=b){
					b+=a[k];
					if(k==rr){
						rr++;
						k=rr;
					}else{
						ll--;
						k=ll;
					}
				}else{
					if(k==rr){
						k=ll;
					}else{
						k=rr;
					}
				}
				if(k<=0||k>=n+1||b<a[ll]&&b<a[rr]) break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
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
4 5  1000000000000000
*/
