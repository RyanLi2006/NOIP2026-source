#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10,inf=1e15,md=1e9+7;
ll read(){
	ll ans=0,f=1;
	char s=' ';
	while(!('0'<=s&&s<='9')){
		s=getchar();
		if(s=='-')f=-1;
	}
	while('0'<=s&&s<='9'){
		ans=ans*10+s-'0';
		s=getchar();
	}
	return ans*f;
}
void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9)write(x/10);
	putchar('0'+x%10);
}
ll T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();T=read();
	while(T--){
		ll a=read(),b=read();
		if(a>b)swap(a,b);
		if(b%a!=0){
			ll n=b-a;
			if(a>n)n=((b-1)/(b-a))*(b-a)-a;
			else{
				ll susu=n;
				for(ll i=2;i*i<=n;i++)
					if(n%i==0){
						if(i>=a)susu=min(susu,i);
						if(n/i>=a)susu=min(susu,n/i);
					}
				n=susu-a;
			}
			a+=n;b+=n;
			write(a/__gcd(a,b)*b);
		}else write(b);
		putchar('\n');
	}
	return 0;
}
//100
