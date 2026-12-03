#include<bits/stdc++.h>
using namespace std;
using LL=long long;
int C,T,a,b,G;
LL ans;
LL get(int x,int y){
	int shu=(x+y-1)/y*y;
	while(__gcd(shu,shu+G)!=y){
		if(1ll*shu*(shu+G)/y>=ans)return 1e18;
		shu+=y;
	}
	return 1ll*shu/y*(shu+G);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b)swap(a,b);
		ans=1ll*a/__gcd(a,b)*b,G=b-a;
		if(G<=1||a==1){printf("%lld\n",ans);continue;}
		if(b<=1000){
			while(b<=ans)
				a++,b++,ans=min(ans,1ll*a/__gcd(a,b)*b);
			printf("%lld\n",ans);
		}
		else{
			int t=sqrt(G);
			ans=min(ans,get(a,G));
			for(int i=2;i<=t;++i){
				if(G%i)continue;
				ans=min(ans,get(a,G/i));
				ans=min(ans,get(a,i));
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
