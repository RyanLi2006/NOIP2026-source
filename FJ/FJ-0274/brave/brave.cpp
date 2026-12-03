#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			int b,y,t,l=-1,r=n+1,dir=1,tim=0,flag=0;
			scanf("%d%d%d",&b,&y,&t);
			for(int i=1;i<=n;i++){
				if(x[i]<y) l=i;
			}
			for(int i=n;i>=1;i--){
				if(x[i]>y) r=i;
			}
			while(tim<=t){
				if(flag==2) break;
				if(dir==1){
					if(r>n) break;
					if(a[r]<=b){
						flag=0;
						tim+=x[r]-y;
						y=x[r];
						if(tim<=t){
							b+=a[r];
						}
						r++;
					}
					else{
						flag++;
						tim+=x[r]-y;
						y=x[r];
						dir=2;
					}
				}
				if(dir==2){
					if(l<0) break;
					if(a[l]<=b){
						flag=0;
						tim+=y-x[l];
						y=x[l];
						if(tim<=t){
							b+=a[l];
						}
						l--;
					}
					else{
						flag++;
						tim+=y-x[l];
						y=x[l];
						dir=1;
					}
				}
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	return 0;
}
