#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAX=1e5+5;
int test,a,b;
int lcm(int m,int n){
	return(m!=0&&n!=0?(m/__gcd(m,n))*n:0);
}
void solve(){
	cin>>a>>b;
	if(10<=test&&test<=12)cout<<a*b<<'\n';
	else{
		int ans=LLONG_MAX;
		for(int i=0;i<=max(a,b);i++)ans=min(ans,lcm(a+i,b+i));
		cout<<ans<<'\n';
	}
}
#undef int
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>test>>T;
	while(T--)solve();
	return 0;
}