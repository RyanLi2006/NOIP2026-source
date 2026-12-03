#include<bits/stdc++.h>
using namespace std;
int c,t,d;long long n,q,b,r,y,l,rr;
struct aaaaa{
	int x,a;
}a[500001];
bool cmd(aaaaa x,aaaaa y){
	return x.x<=y.x;
}void find(){
	if(r-l==1)return;
	if(y>a[(l+(r-l)/2)].x){
		l+=(r-l)/2;
	}else{
		r=l+(r-l)/2;
	}find();return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){q=0;n=0;
		scanf("%d%d",&n,&q);//cout<<q<<' '<<t;
		for(int i=1;i<=n;i++){
			a[i].a=0;a[i].x=0;
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].a);
		}for(int i=1;i<=n;i++){
			scanf("%d",&a[i].x);
		}sort(a+1,a+n+1,cmd);
		while(q--){//cout<<q;
		y=0,b=0;rr=0;
			scanf("%d%d%d",&b,&y,&rr);
			l=0;r=n;d=1;//cout<<b<<y<<rr<<'e';
			if(n==1){
				if(y>a[1].x)l=1,r=0;
				else r=1,l=0;
			}else if(y<a[1].x)l=0,r=n;
			else if(y>a[n].x)l=n,r=0;
			else{
				find();
				r=n-l;//cout<<l<<'d'<<r;
			}while(rr){
				if(d==1){
					if(r>=1){
						rr-=a[n-r+1].x-y;y=a[n-r+1].x;
						if(rr<0){
							rr=0;break;
						}if(a[n-r+1].a>b){
							d=0;
						}else{
							b+=a[n-r+1].a;r--;//cout<<a[n-r+1].a<<"c"<<y;
						}
					}else{
						break;
					}
				}if(d==0){
					if(l>=1){
						rr-=y-a[l].x;y=a[l].x;
						if(rr<0){
							rr=0;break;
						}if(a[l].a>b){
							d=1;
						}else{
							b+=a[l].a;l--;//cout<<a[l].a<<"b";
						}
					}else{
						break;
					}
				}if(b<a[n-r+1].a&&b<a[l].a)break;
			}printf("%d ",b);
		}printf("\n");
	}
	return 0;
}
