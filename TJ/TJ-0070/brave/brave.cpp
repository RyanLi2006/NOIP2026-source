#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,num=1,b1,y2,r1,ycx;
long long a[500005],x[500005],b[500005],y[500005],r[500005],c1[500005];
bool gzy=false,qyf=false,sjq=false;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);//mol wb 
	for(int i=1;i<=t;i++){
		
		scanf("%lld%lld",&n,&q);
		for(int j=1;j<=n;j++){
			a[j]=0;
			x[j]=0;
		}
		for(int j=1;j<=q;j++){
			b[j]=0;
			y[j]=0;
			r[j]=0;
		}
		for(int j=1;j<=n;j++)
			scanf("%lld",&a[j]);
		for(int j=1;j<=n;j++)
			scanf("%lld",&x[j]);
		for(int j=1;j<=q;j++){
			scanf("%lld%lld%lld",&b[j],&y[j],&r[j]);
		}
		for(int j=1;j<=q;j++){
			ycx=0;
			gzy=false;
			qyf=false;
			sjq=false;
			
			num=1;
			b1=b[j];
			y2=y[j];
			r1=r[j];
			/*for(int j=1;j<=n;j++){
				dl[x[j]+500005]=a[j];
			}*/
			for(int k=1;k<=n;k++){
				c1[k]=a[k];
			}
			for(int k=1;k<=n-1;k++){
				if(x[k]<y2&&x[k+1]>y2){
					ycx=k+1;
					break;
				}
					
			}
			if(ycx==0&&x[n]<y2){
				printf("%lld ",b1);
				gzy=true;
				continue;
			}
			if(ycx==0&&x[1]>y2){
				ycx=1;
			}
			while(1){
				if(ycx==0||ycx>n){
					printf("%lld ",b1);
					break;
				}
					
				if(num==1){
					if(c1[ycx]<=b1&&((r1+y2)-x[ycx])>=0){
						b1+=c1[ycx];
						c1[ycx]=0;
						r1+=y2;
						r1-=x[ycx];
						y2=x[ycx];
					}
					else if(c1[ycx]>b1&&((r1+y2)-x[ycx])>=0){
						num=-num;
						r1+=y2;
						r1-=x[ycx];
						y2=x[ycx];
						if(qyf==false)
							qyf=true;
						else if(sjq==false)
							sjq=true;
						else{
							printf("%lld ",b1);
							break;
						}
					}
					else{
						printf("%lld ",b1);
						gzy=true;
						break;
					}
				}
				else if(num==-1){
					if(c1[ycx]<=b1&&((r1-y2)+x[ycx])>=0){
						b1+=c1[ycx];
						c1[ycx]=0;
						r1-=y2;
						r1+=x[ycx];
						y2=x[ycx];
						
					}
					else if(c1[ycx]>b1&&((r1-y2)+x[ycx])>=0){
						num=-num;
						r1-=y2;
						r1+=x[ycx];
						y2=x[ycx];
						if(qyf==false)
							qyf=true;
						else if(sjq==false)
							sjq=true;
						else{
							printf("%lld ",b1);
							break;
						}
					}
					else{
						printf("%lld ",b1);
						gzy=true;
						break;
					}
				}
				if(num==1)
					ycx++;
				if(num==-1)
					ycx--;
			}
			
		}
		printf("\n");
	}
	return 0;
}
