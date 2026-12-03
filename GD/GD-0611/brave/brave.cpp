#include<iostream>
using namespace std;
typedef long long ll;
const int si=5e5+10;
int cc,tt;
int n,q;
ll a[si],x[si];
ll b,y,r;
int f=0;
int rf(ll dx){//第一个大于大于 
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(dx<=x[mid])r=mid;
		else l=mid;
	}
	return r;
}
ll qm[si],hm[si];
ll sum[si];
bool pf=1;
int butifailed(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)
		scanf("%lld",&x[i]);
	x[0]=-1e9-10,x[n+1]=1e9+10;
	qm[1]=a[1],hm[n]=a[n],sum[1]=a[1];
	for(int i=2;i<=n;i++)
		qm[i]=max(qm[i-1],a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=n-1;i;i--)
		hm[i]=max(hm[i+1],a[i]);
	for(int qwq=1;qwq<=q;qwq++){
		scanf("%lld%lld%lld",&b,&y,&r),f=0;
		int r1=rf(y),l1=r1-1;
		bool lr=1;//0l 1r
		r-=x[r1]-y;
		while(r>=0&&f<=1){
			if(lr==0){
				if(l1<1)break;
				if(b>=qm[l1]&&pf){
					int nw=rf(x[l1]-r); 
					if(nw==0)++nw;
					b+=sum[l1]-sum[nw-1];
					break;
				}
				if(a[l1]>b)++f,lr=!lr,r-=x[r1]-x[l1];
				else f=0,b+=a[l1],--l1,r-=x[l1+1]-x[l1];
			} 
			else if(lr==1){
				if(r1>n)break;
				if(b>=hm[r1]&&pf){
					int nw=rf(x[r1]+r);
					if(nw==n+1)nw--;
					else if(x[nw]>x[r1]+r)--nw;
					b+=sum[nw]-sum[r1-1];
					break;
				}
				if(a[r1]>b)++f,lr=!lr,r-=x[r1]-x[l1];
				else f=0,b+=a[r1],++r1,r-=x[r1]-x[r1-1];
			}
		}printf("%lld",b);
		if(qwq!=q)printf(" ");
	}printf("\n");
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&cc,&tt);
	while(tt--)butifailed();
	return 0;
}
/*
6 6 
20 4 13 5 18 24 
19736537 19736540 19736543 19736546 19736549 19736552 
9 19736542 12 
9 19736542 13 
9 19736542 14 
9 19736542 1000000000000000 
23 19736536 456052042289624 
635731580 19736553 541933265225161 
*/
