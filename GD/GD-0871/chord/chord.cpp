#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read();
inline void write(ll x);
int c,t;
ll a,b;
map<ll,map<ll,ll>>s;
ll gcd(ll x,ll y){
	if(s[x][y])return s[x][y];
	return s[x][y]=(y==0?x:gcd(y,x%y));
}
bool check(ll x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return true;
		}
	}
	return false;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		a=read(),b=read();
		if(a>b)a=a+b,b=a-b,a=a-b;
		if(a==b||b%a==0){
			write(b);putchar('\n');continue;
		}
		if(b-a==1){
			ll k=a*b;
			write(k);putchar('\n');continue;
		}
		ll p;
		if(s[a][b])p=s[a][b];
		else p=gcd(a,b);
		if(p!=1){
			ll u=a/p*b;
			write(u);putchar('\n');continue;
		}
		if(b<2*a){
			for(int x=1;;x++){
				if((b+x)%(a+x)==0){
					write(b+x);putchar('\n');break;
				}
				ll er=gcd(a+x,b+x);
				if(er>1){
					ll u=(a+x)/er*(b+x);
					write(u);putchar('\n');break;
				}
			}
			continue;
		}
		if(!check(b-a)){
			ll k=2*(b-a);
			write(k);putchar('\n');continue;
		}
		if(b-a<=1e4){
			ll k=b-a;
			ll min1=k;
			for(int i=2;i*i<=k;i++){
				ll k1=k;
				while(k1%i==0){
					if(k1/i<a){
						min1=min(min1,k1);
						break;
					}
					k1/=i;
				}
			}
			ll u=min1-a+b;
			write(u);putchar('\n');
			continue;
		}
		for(int x=1;;x++){
			if((b+x)%(a+x)==0){
				write(b+x);putchar('\n');break;
			}
		}
	}
	return 0;
}
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
