//
#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int c,t,a,b,ans;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
int calc(int x){
	int tmp=(x-b%x)%x;
	return lcm(a+tmp,b+tmp);
}
void solve(){
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int x=b-a;
	ans=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i*i<=x;i++){
		if(x%i)
			continue;
		ans=min(ans,calc(i));
		ans=min(ans,calc(x/i));
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
/*
8:41 100
*/

