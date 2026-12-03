#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,g,ans,k,det,c,d,m;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
void sol(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	g=a-b;
	ans=a/gcd(a,b)*b;
	if(!g){
		cout<<ans<<"\n";
		return ;
	}
	c=((b-1)/g+1)*g,d=c+g;
	ans=min(ans,c/gcd(c,d)*d);
	for(int i(1);1ll*i*i<=g;++i){
		if(g%i!=0) continue ;
		k=i;
		c=((b-1)/k+1)*k,d=c+g; 
		ans=min(ans,c/gcd(c,d)*d);
		k=g/i;
		c=((b-1)/k+1)*k,d=c+g; 
		ans=min(ans,c/gcd(c,d)*d);
	}
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; cin>>c>>T;
	for(;T;--T) sol();
	return 0;
}
