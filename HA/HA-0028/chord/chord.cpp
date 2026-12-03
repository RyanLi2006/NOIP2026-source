#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 100;
const int inf = 2e18;

int a,b,x,ans;

void get(int d){
	int c = (a - 1) / d + 1;
	ans = min(ans,(c*d) * (c*d + x) / d);
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>a>>b;if(b < a) swap(a,b);x = b - a;ans = inf;
		if(a == b) {
			cout<<a<<'\n';
			continue;
		}
		for(int i = 1;i * i <= x;i++){
			if(x % i == 0){
				get(i);
				if(i * i != x) get(x / i);
			} 
		}
		
		cout<<ans<<'\n';
	}
	return 0;
}

