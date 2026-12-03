#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		int x,y;scanf("%d%d",&x,&y);
		if(x>y) swap(x,y);
		int z=y-x,xx,yy;
		long long ans=1ll*x*y;
		int zz=z;
		for(int i=1;i*i<=zz;++i){
			z=i;
			if(zz%i!=0) continue;
			if(z!=0){
				if(x%z!=0) xx=x+z-x%z;
				else xx=x;
				if(y%z!=0) yy=y+z-y%z;
				else yy=y;
				ans=min(ans,1ll*xx/z*yy);
			}
			z=zz/i;
			if(z!=0){
				if(x%z!=0) xx=x+z-x%z;
				else xx=x;
				if(y%z!=0) yy=y+z-y%z;
				else yy=y;
				ans=min(ans,1ll*xx/z*yy);
			}
		}
		if(zz==0) ans=x;
		printf("%lld\n",ans);
	}
	return 0;
}
