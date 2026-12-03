#include<bits/stdc++.h>
#define N 100005
#define p1 (p<<1)
#define p2 (p<<1|1)
#define ll long long
using namespace std;
int c,T;
int n,m;
ll a,b;
ll s;
ll ans=1e18;
void check(int d){
	int x=(d-a%d)%d;
	ans=min(ans,(a+x)/d*1ll*(b+x));
}
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		ans=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b);
		s=b-a;
		if(s==0) ans=a;
		ll sq=sqrt(s);
		for(int d=1;d<=sq;d++){
			if(s%d==0){
				check(d);
				check(s/d);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}