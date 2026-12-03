#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	map<pair<int,int>,int> mp;
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(mp[{a,b}]){
			printf("%lld\n",mp[{a,b}]);
			continue;
		}
		int d=a*b,e=(a<=b?a:b);
		int c=((a-b)<=(b-a)?(b-a):(a-b));
		if(c==0) printf("%lld\n",a);
		else if(c==1||a==1||b==1){
			printf("%lld\n",d);
		}else{
			if(C>=17&&C<=18){
				int na=((a-1ll)/c+1ll)*c;
				int nb=((b-1ll)/c+1ll);
				d=na*nb;
			}else{
				bool undone=true;
				for(int i=1;i<=c/2;i++){
					if(c/i<i&&undone) break;
					if(c%i) continue;
					if(i!=1) undone=false;
					int nc=c/i;
					int na=((a-1ll)/nc+1ll)*nc;
					int nb=((b-1ll)/nc+1ll);
					if(na*nb<=d) d=na*nb;
					else break;
				}
			}
			printf("%lld\n",d);
		}
		mp[{a,b}]=mp[{b,a}]=d;
	} 
	return 0;
}
