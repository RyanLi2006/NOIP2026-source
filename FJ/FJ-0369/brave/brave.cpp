#include<stdio.h>
int n,_x[500005],op[500005],q;
long long a[500005],b;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%d %d",&n,&q);
		for(int j=1;j<=n;j++){
			scanf("%lld",&a[j]);
		}
		for(int j=1;j<=n;j++){
			scanf("%d",&_x[j]);
		}
		for(int j=1;j<=q;j++){
			for(int k=1;k<=n;k++){
				op[k]=0;
			}
			int _x1,_y=0,d=1,flag=0;
			long long t1;
			scanf("%lld %d %lld",&b,&_x1,&t1);
			for(int k=1;k<=n;k++){
				if(_x[k]>_x1){
					_y=k;
					break;
				}
			}
			if(_y==0){
				printf("%lld ",b);
				continue;
			}
			//printf("%d ",_y); 
			while(t>0){
				if(d==1){
					if(_y==n+1){
						//printf("*");
						break;
					}
					t1-=(_x[_y]-_x1);
					_x1=_x[_y]; 
				}else{
					if(_y==0){
						break;
					}
					t1-=(_x1-_x[_y]);
					_x1=_x[_y];
				}
				if(t1<0){
					break;
				}
				if(op[_y]==0){
					if(a[_y]>b){
					    if(flag){
						    break;
					    }
					    if(d==0){
					    	d=1;
						}else{
							d=0;
						}
					    flag=1;
				    }else{
					    op[_y]=1;
					    b+=a[_y];
					    flag=0;
				    }
				}
				
				if(d==1){
					_y++;
				}else{
					_y--;
				}
			}
			printf("%lld ",b); 
		}
		printf("\n");
	}
	return 0;
} 
