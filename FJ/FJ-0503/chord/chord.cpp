#include<bits/stdc++.h>
using namespace std;
const long long N=5*1e5+5,M=1e9+5,inf=3*1e18;
long long c,t,n,m,cz,ans;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
long long check(long long k){
	long long o=cz/k,a,b;
	a=max((n-1)/k+1,(m-1)/k+1-o);
	//cout<<k<<" "<<a<<" "<<o<<endl;
	if((a+o)*k>=(inf/a))return inf;
	return a*(a+o)*k;
}
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
void solve(){
	n=read();m=read();
	ans=n/gcd(n,m)*m;
	if(n>m)swap(n,m);
	cz=abs(n-m);
	for(long long i=1;i*i<=cz;i++){
		if(cz%i==0){
			ans=min(ans,check(i));
			ans=min(ans,check(cz/i));
		}
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		solve();
	}
	return 0;
}
