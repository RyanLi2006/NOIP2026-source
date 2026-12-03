#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x+=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll a,b,ans=0,k=1;
		cin>>a>>b;
		k=__gcd(a,b),a/=k,b/=k;
		if(a>b)swap(a,b);
		if(a==b){cout<<a*k<<endl;continue;}
		if(a==b-1){cout<<a*b*k<<endl;continue;}
		if(2*a<b){
			ll cha=b-a;ans=a*b;
			for(ll x=1;x*x<cha;x++){
				if(cha%x==0){
					ll t=x;if(t>a)ans=min(ans,t*(cha+t)/__gcd(t,cha+t));
					t=cha/x;if(t>a)ans=min(ans,t*(cha+t)/__gcd(t,cha+t));
				}
			}
			cout<<ans*k<<endl;
		}
		else{
			ll cha=b-a;
			ll x=ceil(double(a)/cha)*cha;
			cout<<(x*(b+x-a)/cha)*k<<endl;
		}
	}
	return 0;
}
