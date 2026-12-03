#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=1e18;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void solve(){
	int a,b;
	a=read(),b=read();
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(abs(a-b)==1){
		cout<<1LL*a*b<<"\n";
		return;
	}
	if(a%b==0||b%a==0){
		cout<<max(a,b)<<"\n";
		return;
	}
	int p=abs(b-a);
	ll ans=INF;
	for(int i=1;i<=sqrt(p);i++){
		if(p%i==0) {
			int x1=i-a%i,x2=p/i-a%(p/i);
			int na=a+x1,nb=b+x1;
			ans=min(ans,1LL*na*nb/__gcd(na,nb));
			na=a+x2,nb=b+x2;
			ans=min(ans,1LL*na*nb/__gcd(na,nb));
		}
	}
	int x=p-a%p;
	ans=min(ans,1LL*(a+x)*(b+x)/__gcd(a+x,b+x));
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
} 