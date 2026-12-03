#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace l_mid_r{
	const int inf=0x3f3f3f3f3f3f3f3f;
	int sid,T,ans,a,b,c;
	int solve(int x){
		int u=c/x;
		int p=(a+x-1)/x;
		return p*(p+u)*x;
	}
	int main(){
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		scanf("%lld%lld",&sid,&T);
		while(T--){
			scanf("%lld%lld",&a,&b);
			if(b<a) swap(a,b);
			c=b-a,ans=inf;
			for(int i=1;i*i<=c;i++){
				if(c%i) continue;
				ans=min(ans,solve(i));
				ans=min(ans,solve(c/i));
			}
			if(a==b) ans=b;
			printf("%lld\n",ans);
		}
		return 0;
	}
}
signed main(){return l_mid_r::main();}
