#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define PLL pair<LL,LL>
#define inf ((LL)0x3f3f3f3f3f3f3f3f)
#define mod ((LL)998244353)
#define mp make_pair
inline LL mo(const LL &_x,const LL &md){return _x-_x/md*md;}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	LL c,T;
	cin>>c>>T;
	while(T--){
		LL a,b,ans=inf;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		LL n=a-b;
		for(LL i=1;i*i<=n;++i){
			if(n/i*i==n){
				LL x=(a+i-1)/i*i-a;
				ans=min(ans,(a+x)/i*(b+x));
				x=(a+n/i-1)/(n/i)*(n/i)-a;
				ans=min(ans,(a+x)/(n/i)*(b+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
