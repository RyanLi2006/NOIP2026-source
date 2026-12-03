#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)  swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int x=b-a;
		ll ans=1e18;
		auto calc=[&](int x){
			int t=(x-a%x)%x,A=a+t,B=b+t;
			return 1ll*A*B/__gcd(A,B);
		};
		for(int i=1;1ll*i*i<=x;i++){
			if(x%i!=0)  continue;
			ans=min(ans,min(calc(i),calc(x/i)));
		}
		cout<<ans<<'\n';
	}
	return 0;
}