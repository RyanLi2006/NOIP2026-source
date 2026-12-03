#include<bits/stdc++.h>
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int>pii;
#define fi first
#define se second
#define MOD 998244353
#define MAXN 300005
int a,b;LL ans;
void check(int g){
	int x=g-a%g;
	if(x==g)x=0;
	ans=min(ans,1ll*(a+x)*(b+x)/g);
}
void solve(){
	cin>>a>>b;
	if(a==b)return cout<<a<<'\n',void();
	if(a>b)swap(a,b);
	int d=b-a,sq=sqrt(d);
	ans=LLONG_MAX;
	for(int i=1;i<=sq;i++)if(d%i==0){
		check(i);
		if(d/i!=i)check(d/i);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--)solve();

	return 0;
}