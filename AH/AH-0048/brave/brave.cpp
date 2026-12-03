#include<bits/stdc++.h>
using namespace std;
long long a[500001],x[500001],qzh[500001],db[500001],dbm[500001];
void G1(){
	int n,q;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	for(int i=1;i<=q;i++){
		long long b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		long long Y=y,R=lower_bound(x+1,x+n+1,y)-x,L=R-1,nd=0;
		//nd=0: Right; nd=1: Left
		for(int j=1;j<=2*n;j++){
			if(!nd){
				if(R==n+1)break;
				long long t=x[R]-Y;
				if(t>r)break;
				r-=t;
				Y=x[R];
				if(b>=a[R]){
					b+=a[R];
					R++;
				}
				else nd=1;
			}
			else{
				if(L==0)break;
				long long t=Y-x[L];
				if(t>r)break;
				r-=t;
				Y=x[L];
				if(b>=a[L]){
					b+=a[L];
					L--;
				}
				else nd=0;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
	return;
}
void G2(){
	int n,q;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
	for(int i=1;i<=n;i++)db[i]=a[i]-qzh[i-1];
	for(int i=1;i<=n;i++)dbm[i]=max(dbm[i-1],db[i]);
	for(int i=1;i<=q;i++){
		long long b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		//if(i==1)cerr<<b<<" "<<y<<" "<<r<<" "<<dbm[1]<<endl;
		int rtmx=min(upper_bound(x+1,x+n+1,y+r)-x-1,upper_bound(dbm+1,dbm+n+1,b)-dbm-1);
		printf("%lld ",b+qzh[rtmx]);
	}
	printf("\n");
	return;
}
void G3(){
	int n,q;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
	for(int i=1;i<=q;i++){
		long long b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		long long Y=y,R=lower_bound(x+1,x+n+1,y)-x,L=R-1,nd=0;
		//nd=0: Right; nd=1: Left
		for(int j=1;j<=2*n;j++){
			if(b>=30){
				if(!nd){
					int nR=upper_bound(x+1,x+n+1,Y+r)-x-1;
					if(R<=nR)b=b+qzh[nR]-qzh[R-1];
					break;
				}
				else{
					int nL=lower_bound(x+1,x+n+1,Y-r)-x;
					if(L>=nL)b=b+qzh[L]-qzh[nL-1];
					break;
				}
			}
			if(!nd){
				if(R==n+1)break;
				long long t=x[R]-Y;
				if(t>r)break;
				r-=t;
				Y=x[R];
				if(b>=a[R]){
					b+=a[R];
					R++;
				}
				else nd=1;
			}
			else{
				if(L==0)break;
				long long t=Y-x[L];
				if(t>r)break;
				r-=t;
				Y=x[L];
				if(b>=a[L]){
					b+=a[L];
					L--;
				}
				else nd=0;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		if(10<=c&&c<=12)G3();
		else if(15<=c&&c<=17)G2();
		else G1();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
