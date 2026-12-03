#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){char ch=getchar();int f=1;while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}ll x=0;while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}return x*f;}
inline void write(ll x){if(x<0){putchar('-');x=-x;}if(x>=10)write(x/10);putchar(x%10+'0');}
int cid,T;
ll a,b,ans;

int main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	cid=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		ll d=b-a;
		ans=a*b/__gcd(a,b);
		for(ll i=1;i*i<=d;i++){
			if(d%i==0){
				ll p=i;
				ll dx=(a+p-1)/p*p-a;
				ll dy=(b+p-1)/p*p-b;
				if(dx==dy){
					ans=min(ans,(a+dx)*(b+dx)/__gcd(a+dx,b+dx));
				}
				if(i*i!=d){
					p=d/i;
					ll dx=(a+p-1)/p*p-a;
					ll dy=(b+p-1)/p*p-b;
					if(dx==dy){
						ans=min(ans,(a+dx)*(b+dx)/__gcd(a+dx,b+dx));
					}
				}
			}
		}
		write(ans);puts("");
	}
	return 0;
} 
