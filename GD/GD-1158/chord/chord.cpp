#include<bits/stdc++.h>
using namespace std;
const long long MAXX=1e18;
long long ans,a,b,g,t,c,p;
long long dfs(long long x,long long y){
	if(!y)return x;
	return dfs(y,x%y);
}
long long hd(long long x,long long y){
	g=dfs(x,y);
	return x*y/g;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(b<=1000){
			ans=MAXX;
			for(long long i=0;i<=b;i++)ans=min(ans,hd(a+i,b+i));
			printf("%lld\n",ans);
			continue;
		}
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",hd(a,b));
			continue;
		}
		long long cnt=b-a;
		if(16<=c&&c<=18){
			ans=hd(a,b);
			ans=min(ans,hd(a+1,b+1));
			ans=min(ans,hd(a+(cnt-a%cnt),b+(cnt-b%cnt)));
			printf("%lld\n",ans);
			continue;
		}
		ans=hd(a,b);
		for(long long i=1;i<=cnt/2+1;i++){
			if(cnt%i)continue;
			ans=min(ans,hd(a+(i-a%i),b+(i-b%i)));
			p=cnt/i;
			ans=min(ans,hd(a+(p-a%p),b+(p-b%p)));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
