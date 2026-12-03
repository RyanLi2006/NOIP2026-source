#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int c,t,n,q,pos;
int a[N];
long long x[N];
int vis[N];
bool ali[N];
long long b;
int y,d;
long long r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",x+i);
		}
		x[0]=x[n+1]=1e15+1;
		for(int j=1;j<=q;j++){
			memset(vis,0,sizeof(vis));
			memset(ali,1,sizeof(ali));
			scanf("%lld %d %lld",&b,&y,&r);
			d=1;
			for(int i=1;i<=n+1;i++){
				if(x[i]>y){
					pos=i;
					r-=x[i]-y;
					y=x[i];
					if(r>=0){
						if(b>=a[i]){
							b+=a[i];
							ali[i]=0;
						}
						else{
							d=-1;
							vis[i]++;
						}
						break;
					}
				}
			}
			while(r>=0){
				pos+=d;
				r-=abs(x[pos]-y);
				y=x[pos];
				if(vis[pos]==2) break;
				if(ali[pos]==1){
					if(r>=0){
						if(b>=a[pos]){
							b+=a[pos];
							ali[pos]=0;
						}
						else{
							d=-d;
							vis[pos]++;
						}
					}
					else break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
    return 0;
}
