#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(u) ((u)<<1)
#define rs(u) ((u)<<1|1)

const int INF=1e18;
int c,t,a,b,d,ans;
void check(int s){
//	for(int k=1;;k++){
//		if(k*s>=a){
//			int x=k*s-a;
//			ans=min(ans,(x*x+(a+b)*x+a*b)/s);
//			break;
//		}
//	}
	int k=(a-1)/s+1;
	int x=k*s-a;
//	cerr << a << ' ' << s << ' ' << k << ' '<< x << ' ' << x*x/s+(a+b)*x/s+a*b/s << '\n'; 
	ans=min(ans,(int)(((__int128)x*x+(a+b)*x+a*b)/s));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		ans=INF;
		cin >> a >> b;
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(a>b) swap(a,b);
		d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0) continue;
			check(i);
			if(i*i!=d) check(d/i);
		}
		cout << ans << '\n';
	}


  return 0;
}

