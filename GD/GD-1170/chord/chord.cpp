#include<bits/stdc++.h>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
#define x first
#define y second
using namespace std;
typedef pair<int,int> pii;
int a,b,d,ans;
void test(int qwq){
	int x=(b+qwq-1)/qwq*qwq-b;
	ans=min(ans,(a+x)*(b+x)/__gcd(d,b+x));
}
signed main(){
	fre("chord");
	cin.tie(0)->sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;} 
		if(a>b) swap(a,b);
		d=b-a,ans=1e18;
		for(int i=1;i*i<=d;i++) if(d%i==0){
			test(i);test(d/i);
		}
		cout<<ans<<"\n";
	}
}
