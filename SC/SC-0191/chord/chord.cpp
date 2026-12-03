#include<bits/stdc++.h>
#define N 200005
#define int long long
using namespace std;

int c,t,a,b;

int getans(int x,int y){
	return x*y/__gcd(x,y);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord1.in","r",stdin);
//	freopen("chord1_my.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		int cha=b-a,ans=getans(a,b);
		for(int i=1;i*i<=cha;i++){
			if(cha%i) continue;
			int num=cha/i,r=a%num;
			if(r==0) ans=min(ans,getans(a,b));
			else ans=min(ans,getans(a+num-r,b+num-r));
		}
		printf("%lld\n",ans);
	}
	return 0;
}