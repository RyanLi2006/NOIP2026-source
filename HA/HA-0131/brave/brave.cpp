#include<bits/stdc++.h> 
using namespace std;
int c1,t,n,q,a[6000001],x[6000001],f;
long long r,b,y,s;
void check(){
	int l=0,r1=n+1;
	while(l+1!=r1){
		int m=(l+r1)/2;
		if(x[m]<=y){
			l=m;
		}else{
			r1=m;
		}
	}
	if(x[l]==y){
		if(a[l]<=b&&a[l]!=0){
			b+=a[l];
			//cout<<a[l]<<")))))"<<endl;
			a[l]=0;
		}else{
			f=-1;
		}
	}
	//cout<<l<<"*"<<endl;
}
void check2(){
	int l=0,r1=n+1;
	while(l+1!=r1){
		int m=(l+r1)/2;
		if(a[m]==0){
			r1=m;
			continue;
		}
		if(x[m]<=y){
			l=m;
		}else{
			r1=m;
		}
	}
	if(l!=0){
		if(a[l]<=b&&a[l]!=0){
			b+=a[l];
			//cout<<a[l]<<")))))"<<endl;
			a[l]=0;
		}else{
			f=-1;
		}
		s-=(y-x[l]);
	}else{
		s=0;
	}
	//cout<<l<<"*"<<endl;	
}
void check3(){
	int l=0,r1=n+1;
	while(l+1!=r1){
		int m=(l+r1)/2;
		if(a[m]==0){
			l=m;
			continue;
		}
		if(x[m]<y){
			l=m;
		}else{
			r1=m;
		}
	}
	if(r1!=n+1){
		if(a[r1]<=b&&a[r1]!=0){
			b+=a[r1];
			//cout<<a[l]<<")))))"<<endl;
			a[r1]=0;
		}else{
			f=-1;
		}
		s-=(x[r1]-y);
	}else{
		s=0;
	}
	//cout<<l<<"*"<<endl;	
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	scanf("%d%d",&c1,&t);
	if(c1==1||c1==2||(c1>=4&&c1<=6)){
		for(;t--;){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			for(int i=1;i<=n;i++){
				scanf("%d",&x[i]);
			}
			x[n+1]=0;
			for(;q--;){
				scanf("%lld%lld%lld",&b,&y,&r);
				f=1;
				for(int s=1;s<=r;s++){
					y+=f;
					check();
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		return 0;
	}
		for(;t--;){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%d",&a[i]);
			}
			for(int i=1;i<=n;i++){
				scanf("%d",&x[i]);
			}
			x[n+1]=0;
			for(;q--;){
				scanf("%lld%lld%lld",&b,&y,&r);
				f=1;s=r;
				while(s!=0){
					if(f==1){
					check2();
				}else{
					check3();
				}
								
				}
				printf("%lld ",b);
			}
			printf("\n");
		}	
	return 0;
}
/*
1 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
