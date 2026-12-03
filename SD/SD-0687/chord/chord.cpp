#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
const int N=1e6+10,INF=1e18+10;
int c,t;
int a,b;
int ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int o=b-a;
		ans=INF;
		for(int i=1;i*i<=o;i++){
			if(o%i)continue;
			int u=(i-a%i)%i;
			int p=__gcd(a+u,b+u);
			ans=min(ans,(a+u)*(b+u)/p);
			int j=o/i;
			u=(j-a%j)%j;
			p=__gcd(a+u,b+u);
			ans=min(ans,(a+u)*(b+u)/p);
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
