#include<bits/stdc++.h>
//#define DEBUG
using namespace std;
typedef long long ll;

inline ll read(){
	ll x=0;bool sym=0;char ch=getchar();
	while(!isdigit(ch)) sym^=(ch=='-'),ch=getchar();
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return sym?-x:x;
}

ll c,t,a,b,d,x,ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b) swap(a,b);//a<=b 
		d=b-a;
		x=(-a%d+d)%d;
		ans=min((a+x)*(b+x)/__gcd(a+x,b+x),a*b/__gcd(a,b));
		if(a>b/2){cout<<ans<<'\n';continue;}
		for(ll i=1;i*i<=d;i++){
			if(d%i==0&&i>=a) ans=min(ans,i*(i+d)/__gcd(i,d));
			if(d%i==0&&d/i>=a)ans=min(ans,d/i*(d/i+d)/__gcd(d/i,d));
		}
		cout<<ans<<'\n';
	} 
	
	return 0;
}
