#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int b,x,ti;
struct infor{
	int b,x;
}a[500010];
vector<bool>d;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].b);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i].x);
		while(q--){
			d.clear();
			scanf("%d%d%d",&b,&x,&ti);
			int f=1;
			//1.求出所在位置 
			int l=1,r=n;
			if(x<a[1].x){
				l=0;
			}else if(x>a[n].x){
				l=n;
			}else{
				while(l<r){
					int mid=l+r>>1;
					if(x<=a[mid].x)
						r=mid;
					else
						l=mid+1;
				}
				l--;
			}
			//求出来  l 了
		
			while(ti){	
				if(a[l].x==x){
					if(b>=a[l].b&&!d[x]){
						b+=a[l].b;
						d[l]=1;
					}
					if(b<a[l].b){
						f=-f;
					}
				}
				if(f==1){
				
					if(x>a[n].x||(x==a[n].x&&a[n].b<=b)){
						if(x==a[n].x&&a[n].b<=b&&!d[n])
							b+=a[n].b,d[n]=1;
						ti=0;
						break;
					}
					else
					if(a[l+1].x-x>ti){
						ti=0;
						break;
					}
					else if(a[l+1].x-x<=ti){
						ti-=(a[l+1].x-x);	
						l++;
						x=a[l].x;	
					}
				}
				else{
					if(x<=a[1].x){
						ti=0;
						break;
					}
					if((l==1&&a[1].b<=b)){
						if(!d[l]){
							d[l]=1;
							b+=a[l].b;
						}
						ti=0;
						break;
					}else
					if(x==a[l].x){
						if(x-a[l-1].x<=ti){
							ti-=(x-a[l-1].x);
							l--;
							x=a[l].x;
						}else{
							ti=0;
							break;
						}
					}else
					if(x!=a[l].x){
						if(x-a[l].x<=ti){
							ti-=(x-a[l].x);
							x=a[l].x;
						}
					}
				}
			}
			printf("b\n");
		}	
	}
	
	return 0;
	
} 
