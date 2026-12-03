#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=5e5+6;
int a[N],x[N],d[N],sum[N];
int n,q,maxa;
int findl(int y1){
	if(y1>x[n])return n+1;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(y1<x[mid]){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return l;
}
void init(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
}
void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(a[i]>=maxa){
			maxa=a[i];
		}
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	init();
	for(int q1=1;q1<=q;q1++){
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int ans=b;
		int loc=findl(y);
		int l1,r1;
		int usetime=0;
		bool bll=0,blr=0,face=1;
		l1=loc-1;
		r1=loc;
		usetime+=x[loc]-y;
		while(usetime<=r){
			if(ans>maxa){
				if(face){
					int y2=x[r1]+(r-usetime);
					if(y2>=x[n]){
						ans+=sum[n]-sum[r1-1];
						break;
					}
					int loc2=findl(y2);
					ans+=sum[loc2-1]-sum[r1-1];
				}else{
					int y2=x[l1]-(r-usetime);
					if(y2<=x[1]){
						ans+=sum[l1];
						break;
					}
					int loc2=findl(y2);
					if(x[loc2]==y2)ans+=sum[l1]-sum[loc-2];
					else ans+=sum[l1]-sum[loc2-1];
				}
				break;
			}
			if(face){
				if(r1>n)break;
				if(ans>=a[r1]){
					ans+=a[r1];
					r1++;
					blr=0;
					usetime+=x[r1]-x[r1-1];
				}else{
					if(blr)break;
					face=0;
					blr=1;
					usetime+=x[r1]-x[l1];
				}
			}else{
				if(l1==0)break;
				if(ans>=a[l1]){
					ans+=a[l1];
					l1--;
					bll=0;
					usetime+=x[l1+1]-x[l1];
				}else{
					if(bll)break;
					face=1;
					bll=1;
					usetime+=x[r1]-x[l1];
				}
			}
		}
		printf("%lld ",ans);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}