#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,d,ans;
void f(int p){
	int x=(p-a%p)%p;
	ans=min(ans,(a+x)*(b+x)/p);
}
void solve(){
	cin>>a>>b;
	ans=a*b/__gcd(a,b);
	d=abs(a-b);
	for(int i=1;i*i<=d;++i){
		if(d%i==0){
			f(i);
			f(d/i);
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
8:49 ex_samples all accepted.
ex_samples is like gunmu.

11:49 I can't dabaoli
I am  going to duipai.

I have been fazuoing since 11:00

It's a failure

208pts I want a NOIP 1=
RP+=inf; 
*/
