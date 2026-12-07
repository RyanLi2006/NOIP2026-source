#include<bits/stdc++.h>
using namespace std;
int n,q,c,t,ll,rr,y;
const int N=600003;
int a[N],x[N];
long long fr[N],qz[N];
long long b,r,s;
bool yo,ht;//huit
bool pianA(){
	return c==2;
}
bool pianC(){
	return c>=15&&c<=17;
}
void bl(){//pian small shuju
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)scanf("%d",&x[i]);
	x[n+1]=2147483647;s=0;
	for(int i=1;i<=q;i++){
		scanf("%lld %d %lld",&b,&y,&r);
		rr=lower_bound(x+1,x+n+1,y)-x;
		ll=rr-1;
		//printf("%d %d\n",rr,ll);
		yo=1;ht=0;s=0;
		for(;;){
			//printf("|%d %d %lld %d %d|\n",ll,rr,s,yo,ht);
			if(yo){
				s+=x[rr]-y;
				if(s>r)break;
				if(b>=a[rr]){
					ht=0;
					b+=a[rr];
					y=x[rr];
					rr++;
				}
				else{
					if(ht)break;
					else{
						ht=1;
						yo=0;
						y=x[rr];
					}
				}
			}
			else{
				s+=y-x[ll];
				if(s>r)break;
				if(b>=a[ll]){
					ht=0;
					b+=a[ll];
					y=x[ll];
					ll--;
				}
				else{
					if(ht)break;
					else{
						ht=1;
						yo=1;
						y=x[ll];
					}
				}
			}
			if((!ht)&&((yo==0&&ll<=0)||(yo==1&&rr>=n+1)))break;
		}
		printf("%lld ",b);
	}
}
void pc(){//pianc
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)scanf("%d",&x[i]);
	qz[0]=0;x[n+1]=2147483647;
	for(int i=1;i<=n;i++)qz[i]=a[i]+qz[i-1];
	for(int i=1;i<=n;i++)fr[i]=max(fr[i-1],a[i]-qz[i-1]);
	for(int i=1;i<=q;i++){
		scanf("%lld %d %lld",&b,&y,&r);
		printf("%lld ",qz[min(lower_bound(fr+1,fr+n+1,b+1)-fr-1,lower_bound(x+1,x+n+1,y+r+1)-x-1)]+b);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	for(int ii=0;ii<t;ii++){
		if(pianC())pc();
		else bl();
		printf("\n");
	}
	return 0;
}
