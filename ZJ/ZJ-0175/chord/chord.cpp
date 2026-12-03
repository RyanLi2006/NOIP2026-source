#include<bits/stdc++.h>
#define mkp make_pair
#define pii pair<int,int>
#define pb push_back
#define endl '\n'
typedef long long ll;
const int N = 1e5;
using namespace std;
ll a,b,x;
ll ans;
ll proc(int gcd){
	ll ta=(a+gcd-1)/gcd*gcd,tb=(b+gcd-1)/gcd*gcd;
	return ta*tb/gcd;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	x=b-a;
	ans=a*b;
	for(int i=1;i<=sqrt(x);i++){
		if(x%i!=0)continue;
		ans=min(ans,proc(i));
		if(i*i!=x)ans=min(ans,proc(x/i));
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
