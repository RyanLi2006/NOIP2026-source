#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b,d,ans;
inline void chmin(ll &x,ll y){x= x<y?x:y;}
inline void work(ll x){
	ll u= a%x==0?a:(a/x+1)*x;
	chmin(ans,u*(u+d)/x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		if(a==b){cout<<a<<'\n';continue;}
		ans=a*b;
		for(int i=1;i*i<=d;i++) if(d%i==0) work(i),work(d/i);
		cout<<ans<<'\n';
	}
	return 0;
}
