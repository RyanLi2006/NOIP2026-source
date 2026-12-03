#include<bits/stdc++.h>
#define endl '\n'
#define fi first
#define se second
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
constexpr int N=1e5+5;
constexpr int M=1e6+5;

int calc(int a,int b){
	int ans=LLONG_MAX;
	for(int x=0;x<=M;x++){
		if((a+x)*(b+x)/__gcd(a+x,b+x)<ans){
			ans=(a+x)*(b+x)/__gcd(a+x,b+x);
		}
	}
	return ans;
}

signed main(){
	#if 1
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1) cout<<a*b<<endl;
		else if(a-b==0) cout<<a<<endl;
		else if(a%b==0) cout<<a<<endl;
		else cout<<calc(a,b)<<endl;
	}
	return 0;
}