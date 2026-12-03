#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
long long a,b;
inline ll read(){
	ll x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
    }
    return x*f;
}
ll lcm(ll x,ll y){
	ll g=__gcd(x,y);
	if(x==y) return x;
	if(x/g!=y/g) return x*=y/g;
	else return x*y;
}
void solve(){
    a=read();b=read(); 
	if(abs(a-b)==1 ) {
		cout<<a*b<<'\n';
		return;
	}
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(max(a,b) % min(a,b)==0){
		cout<<max(a,b)<<'\n';
		return;
	}
	ll ans=a*b;
	for(int i=1;i<=5000;i++) {
	    ll ha=a+i,hb=b+i;
	    ans=min(ans,lcm(ha,hb));
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	c=read();t=read();
	while(t--) solve();
	return 0;
}
