#include<bits/stdc++.h>
using namespace std;

long long a,b,ans;
inline long long f(long long x,long long y){
	long long tmp;
	while(y) tmp=y,y=x%y,x=tmp;
	return x;
}
inline long long g(long long a,long long b){return a/f(a,b)*b;}
inline long long get(long long a,long long b,long long c){
	long long tmp=(c-a%c)%c;
	a+=tmp,b+=tmp;
	return g(a/c,b/c)*c;
}
inline long long val(long long x){return x>0?x:-x;}
inline void solve(){
	cin>>a>>b,ans=g(a,b);
	long long d=val(a-b);
	for(long long i=1;i*i<=d;++i) if(d%i==0) ans=min(ans,get(a,b,i)),ans=min(ans,get(a,b,d/i));
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int _;cin>>_>>_;
	while(_--) solve();	
	return 0;
} 
