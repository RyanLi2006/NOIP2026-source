#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=1e5+5,M=1e2+5;
const int INF=0x3f3f3f3f,MOD=1e9+7;
typedef long long LL;
int c,t,a,b;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
int solve(int x){
	int y=(a+x-1)/x*x-a;
	return lcm(a+y,b+y);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int k=b-a,ans=lcm(a,b);
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				ans = min(ans,solve(i));
				if(k/i!=i)ans = min(ans,solve(k/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
Éèa<b 
lcm(a+x,b+x)
=(a+x)*(b+x)/gcd(a+x,b+x)
=(a+x)*(b+x)/gcd(a+x,b-a)
*/
