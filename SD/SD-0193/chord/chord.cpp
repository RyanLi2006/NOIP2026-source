#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;
int main(){freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b,qwq;cin>>a>>b;if(b<a) swap(a,b);qwq=b-a;
		long long ans=1ll*a*b/__gcd(qwq,b);int sx=sqrt(qwq);
		f(i,1,sx) if(qwq%i==0){
			long long x=(b/i+1)*i-b;
			ans=min(ans,(x+a)*(x+b)/__gcd(x+b,1ll*qwq));
			if(qwq/i!=i){
				int nw=qwq/i;x=(b/nw+1)*nw-b;
				ans=min(ans,(x+a)*(x+b)/__gcd(x+b,1ll*qwq));
			}
		}cout<<ans<<'\n';
	}
	return 0;
}

