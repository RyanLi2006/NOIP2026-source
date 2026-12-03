#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x,y,cnt,sq,ans,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x<y) swap(x,y);
		if(x==y){
			printf("%lld\n",x);
			continue;
		}else if(x-y==1){
			printf("%lld\n",x*y);
			continue;
		}
		cnt=x-y;
		sq=sqrt(cnt);
		ans=x*y;
		for(int i=1;i<=sq;i++){
			if(cnt%i==0){
				a=(x-1)/i+1;
				b=((y-1)/i+1)*i;
				ans=min(ans,a*b);
				a=(x-1)/(cnt/i)+1;
				b=((y-1)/(cnt/i)+1)*(cnt/i);
				ans=min(ans,a*b);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
