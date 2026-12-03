#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,t,n,q,b,y,r,sum[N];
struct T{
	long long w,x;
}a[N],k[N];
bool cmp(T p,T q){
	return p.x<q.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i].w);
		}
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i].x);
			//cout << a[2].w << endl;
		}
		sort(a+1,a+n+1,cmp);
		for (int i=1;i<=n;i++)k[i].x=a[i].x,k[i].w=a[i].w;
		while(q--){
			for (int i=1;i<=n;i++)a[i].x=k[i].x,a[i].w=k[i].w;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long pos=-1,fx=1,num=0,kk=0,mx=0,mi=n+1;
			for (int i=1;i<=n;i++){
				if(a[i].x>=y){
					pos=i;
					break;
				}
			}
			if(pos==-1||y+r<a[pos].x){
				printf("%lld ",b);
				continue;
			}
			//cout << pos << endl;
			num+=a[pos].x-y;
			while(pos<=n&&pos>0){
				if(b<a[pos].w){
					if(fx==1){
						fx=0;
						num+=a[pos].x-a[pos-1].x;
						if(num>r)break;
						pos--;
					}
					else {
						fx=1;
						num+=a[pos+1].x-a[pos].x;
						if(num>r)break;
						pos++;
					}
					if((fx==1&&b<a[pos].w&&b<a[pos-1].w)||(fx==0&&b<a[pos].w&&b<a[pos+1].w))break;
					continue;
				}
				//cout << b; 
				b+=a[pos].w;
				//cout << pos << " " << a[pos].w << endl;
				if(a[pos].w!=0)kk++;
				a[pos].w=0;
				 
				if(fx==1&&pos+1<=n){
					num+=a[pos+1].x-a[pos].x;
					pos++;
				}
				else if(fx==0&&pos-1>0){
					num+=a[pos].x-a[pos-1].x;
					pos--;
				}
				else break;
				if(num>r||kk==n){
					break;
				}
				///cout << pos << endl;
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
*/
