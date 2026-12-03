#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pll pair<int,int>
const int N=2e5+100,mod=998244353;
int c,t;
int a,b;
int gcd(int x,int y){
	if(x%y==0) return y;
	else return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int ans=a*b/gcd(a,b);
		int res=abs(a-b),k=min(a,b);
		vector<int> p;
		for(int i=1;i<=res/i;i++){
			if(res%i==0){
				p.push_back(i);
				p.push_back(res/i);
			}
		}
		for(auto x: p){
			int d;
			if(x>=k){
				d=x-k;
			}else{
				int o=(x+k)/x;
				d=o*x-k;
			}
			ans=min(ans,(a+d)*(b+d)/gcd(a+d,b+d));
		}
		cout<<ans<<'\n';
	}
	return 0;
}

