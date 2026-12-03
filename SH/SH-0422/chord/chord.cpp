#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,d[100010],cnt;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b),ans=1e18,cnt=0;
		if(a==b){printf("%d\n",a);continue;}
		if(a<b)swap(a,b);
		int p=a-b;
		for(int w=1;w*w<=p;w++)if(p%w==0)d[++cnt]=w;
		for(int w=1;w<=cnt;w++)d[2*cnt-w+1]=p/d[w];
		cnt*=2;
		for(int l=1,r;l<=a;l=r+1){
			int x=(a+l-1)/l;
			if(x==1)r=a;
			else r=(a+(x-1)-1)/(x-1)-1;
			int L=upper_bound(d+1,d+cnt+1,l-1)-d-1,R=upper_bound(d+1,d+cnt+1,r)-d-1;
			if(L!=R)ans=min(ans,1ll*x*(1ll*x*d[L+1]+b-a));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
