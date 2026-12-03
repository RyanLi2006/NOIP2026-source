#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
int n,q;
ll a[500001],x[500001];
bool f[500001];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			memset(f,false,sizeof(f));
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int now=0;
			int rr=n+1;
			while(now+1<rr){
				int m=(now+rr)/2;
				if(x[m]<y)
					now=m;
				else
					rr=m;
			}
			bool flag=0;
			ll le=x[now];
			ll ri=-10000000000000000;
			while(1){
				if(flag==0){
					if(now==n)
						break;
					if(r-(x[now+1]-y)>=0){
						now++;
						r-=(x[now]-y);
						y=x[now];
						if(a[now]<=b && !f[now]){
							f[now]=1;
							b+=a[now];
						}else if(a[now]>b){
							flag=1;
							if(x[now]==ri)
								break;
							ri=x[now];
						}
					}else
						break;
				}else{
					if(now==1)
						break;
					if(r-(y-x[now-1])>=0){
						now--;
						r-=(y-x[now]);
						y=x[now];
						if(a[now]<=b && !f[now]){
							f[now]=1;
							b+=a[now];
						}else if(a[now]>b){
							flag=0;
							if(x[now]==le)
								break;
							le=x[now];
						}
					}else
						break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	freopen("chord.in","w",stdout);
	freopen("chord.out","w",stdout);
	freopen("brave.in","w",stdout);
	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.in","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","r",stdin);
	freopen("Brave.in","r",stdin);
	freopen("Brave.out","w",stdout);
	Never Gonna Give You Up!!!
*/
