#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],x[500005];
bool vis[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,b,y,r,s,dir,cnt;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",a+i);
		for(int i=1;i<=n;i++)
			scanf("%lld",x+i);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			s=upper_bound(x+1,x+n+1,y)-x;
			r-=x[s]-y;
			for(int i=1;i<=n;i++)
				vis[i]=0;
			cnt=0;
			dir=1;
			while(r>=0&&s<=n&&s>0&&cnt<2)
				if(b>=a[s]){
					if(!vis[s]){
						b+=a[s];
						vis[s]=1;
						cnt=0;
					}
					r-=abs(x[s+dir]-x[s]);
					s+=dir;
				}
				else{
					dir=-dir;
					r-=abs(x[s+dir]-x[s]);
					s+=dir;
					cnt++;
				}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
