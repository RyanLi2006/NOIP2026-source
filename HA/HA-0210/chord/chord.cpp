#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int MAXN=-1;
const ll INF=0x3f3f3f3f,INFLL=0x3f3f3f3f3f3f3f3fll;
int C,T,a,b,c;
ll ans;
void solve(int g){
	ll k=(a+g-1)/g,x=k*g;
	if(ans/k+1>=x+c) ans=min(ans,k*(x+c));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a,ans=INFLL;
		if(!c) ans=a;
		else for(int i=1;i*i<=c;i++) if(c%i==0){
			solve(i);
			solve(c/i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
