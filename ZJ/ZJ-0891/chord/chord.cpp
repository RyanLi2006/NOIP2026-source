#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,t;
	long long x,y;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x>y)swap(x,y);
		if(x==y){
			printf("%lld\n",x);
			continue;
		}else if(x+1==y){
			printf("%lld\n",x*y);
			continue;
		}else if(y%x==0){
			printf("%lld\n",y);
			continue;
		}
		long long _x,_y,z=y-x,g,ans=1000000000000000000;
		for(int i=1;i*i<=z;++i){
			long long j=i;
			if(z%j==0){
				_x=(x%j==0?x:((x/j+1)*j));
				_y=_x+z;
				g=__gcd(_x,_y);
				ans=min(ans,_x*_y/g);
				j=z/i;
				_x=(x%j==0?x:((x/j+1)*j));
				_y=_x+z;
				g=__gcd(_x,_y);
				ans=min(ans,_x*_y/g);
			}
		}
		printf("%lld\n",ans);
	}
}