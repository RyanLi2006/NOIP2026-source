#include<bits/stdc++.h>
#define ll long long
using namespace std;

inline ll read(){
	ll f=1,w=0;
	char ch=getchar();
	for(;ch>'9' or ch<'0';ch=getchar())if(ch=='-') f=-1;
	for(;ch>='0' and ch<='9';ch=getchar()) w=w*10+ch-'0';
	return f*w;
}
inline void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10),x%=10;
	putchar(x+'0');
}
ll c,t,a,b,x;//c,d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read(),x=-1;
		if(a<b) swap(a,b);//swap(c,d);
		if(a==b) write(a);
		else if(b<=a-b){
			ll f=a-b,h=a-b;
			x=f-b;
			for(ll i=1;i<=f;i++){
				if(i*i>f) break;
				if(f%i==0){
					ll j=f/i;
					if(i-b>=0) x=min(x,i-b);
					if(j-b>=0) x=min(x,j-b);
				}
			}
			b+=x,a+=x;
			ll y=__gcd(a,b);
			write(a*b/y);
		}else{
			ll f=a-b;
			if(f==1) write(a*b);
			else{
				bool fl=true;
				for(ll i=1;i*i<=f;i++){
					if(f%i==0){
						fl=false;
						break;
					}
				}
				if(fl) write(a*b);
				else{
					x=b-f;
					ll ans=(a*b/(__gcd(a,b)));
					for(ll i=1;i*i<=f;i++){
						if(f%i==0){
							ll j=f/i;
							if(b%i!=0 and b>i){
								ll q=b/i+1;
								x=q*i-b;
								ans=min(ans,(a+x)*(b+x)/(__gcd(a+x,b+x)));
							}
							if(b%j!=0 and b>j){
								ll q=b/j+1;
								x=q*j-b;
								ans=min(ans,(a+x)*(b+x)/(__gcd(a+x,b+x)));
							}
						}
					}
					write(ans);
				}
			}
		}putchar('\n');
		
	}
	return 0;
}
