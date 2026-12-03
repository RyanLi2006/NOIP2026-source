#include<bits/stdc++.h>
#define int long long
#define fst first
#define scd second
#define pb push_back
using namespace std;
typedef pair<int,int> pii;
const int INF=LLONG_MAX;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T,a,b,t,k,x;cin>>c>>T;
	int ans;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		t=b-a;ans=INF;
		if(t>a){
			k=t/a;
			x=t/k-a;
			ans=(a+x)/__gcd(a+x,b+x)*(b+x);
		}else if(t==0){
			cout<<a<<'\n';continue;
		}
		k=a/t+(a%t>0);
		x=k*t-a;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		cout<<ans<<'\n';
	}
	return 0;
}

