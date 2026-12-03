#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long a[500005],x[500005],book[500005][2],a1[500005];
long long l[500005],r[500005];
long long b,y,rr;//攻击力，坐标，时长
long long findr(long long h){
	if(r[h]==h)return h;
	return r[h]=findr(r[h]);
}
long long findl(long long h){
	if(l[h]==h)return h;
	return l[h]=findl(l[h]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		long long mn=1e12;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			mn=min(mn,a[i]);
			a1[i]=a[i];
			l[i]=i;
			r[i]=i;
		}
		r[n+1]=n+1;
		l[0]=0;
		for(long long i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&rr);
			for(long long i=1;i<=n;i++){
				l[i]=i;
				r[i]=i;
			}
			r[n+1]=n+1;
			l[0]=0;
			memset(book,0,sizeof book);
			if(b<mn){
				printf("%lld ",b);
				continue;
			}
			for(long long i=1;i<=n;i++){
				a[i]=a1[i];
			}
			long long fx=1;
			long long u=upper_bound(x+1,x+1+n,y)-x;
			if(u==n+1){
				printf("%lld ",b);
				continue;
			}
			if(x[u]-y>rr){
				printf("%lld ",b);
				continue;
			}
			rr-=(x[u]-y);
			book[u][1]=b;
			if(b>=a[u]){
				b+=a[u];
				a[u]=0;
			}
			else fx=0;
			y=x[u];
			while(1){
			//	cout<<"rty"<<y<<' '<<fx<<' '<<r<<' '<<u<<endl;
				if(fx==1){
					u=findr(u+1);
					if(u==n+1)break;
					if(x[u]-y>rr)break;
					if(book[u][1]==b)break;
					book[u][1]=b;
					rr-=(x[u]-y);
					if(b>=a[u]){
						b+=a[u];
						a[u]=0;
						r[u]=r[u+1];
					}
					else fx=0;
					y=x[u];
				}
				else{
					u=findl(u-1);
					if(u==0)break;
					if(y-x[u]>rr)break;
					if(book[u][0]==b)break;
					book[u][0]=b;
					rr-=(y-x[u]);
					if(b>=a[u]){
						b+=a[u];
						a[u]=0;
						l[u]=l[u-1];
					}
					else fx=1;
					y=x[u];
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

*/