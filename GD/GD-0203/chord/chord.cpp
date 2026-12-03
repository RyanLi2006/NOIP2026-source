#include<bits/stdc++.h>
#define LL long long
using namespace std;
int c,t;
LL g,a,b,ans;
LL check(LL s){
	LL x=(a+s-1)/s*s,y=(b+s-1)/s*s;
	return x/s*y;
}
int main(){
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		g=a-b,ans=a*b;
		if(g==0){
			printf("%lld\n",a);
			continue;
		}
		for(int i=1;i*i<=g;i++){
			if(g%i)continue;
			ans=min(ans,check(i));
			ans=min(ans,check(g/i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
