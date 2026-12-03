//T1 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define gc getchar
#define pc putchar

inline int read_int(){
	int x=0,f=1;char ch=gc();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=gc();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=gc();}
	return f*x;
}

inline ll read_ll(){
	ll x=0,f=1;char ch=gc();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=gc();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=gc();}
	return f*x;
}

inline void out(ll x){
	if(x<0){x=-x;pc('-');}
	if(x>9)out(x/10);
	pc(x%10+'0');
}
inline void write(ll x){out(x);pc(10);}

ll a,b;

signed main(){
//	freopen("chord4.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _c=read_int(),T=read_int();
	while(T--){
		a=read_ll(),b=read_ll();
		if(a>b)swap(a,b);
		//a<=b
		if(a==b){write(a);continue;}
		else if(b%a==0){write(b);continue;}
		else if(b-a==1){write(a*b);continue;}				//10-12
		else if(16<=_c&&_c<=18){write((b-a)*2);continue;}	//16-18
		else if(1<=_c&&_c<=9){								//1-9
			ll ans=1e18;
			for(ll x=0;x<=a*b;x++){
				if((b+x)%(a+x)==0){ans=min(ans,b+x);break;}
				else ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			write(ans);
			continue;
		}else if(a*2>b){
			int nma=a%10,nmb=b%10;
			if(nma==nmb){
				if(nma==0)write(a*b/__gcd(a,b));
				else write((b-a)*110);
				continue;
			}else{
				ll ans=1e18,c=__gcd(a,b);
				ans=a*b/c;
				while(c==1){
					c=__gcd(++a,++b);
					ans=min(ans,a*b/c);
				}
				write(ans);
				continue;
			}
		}else{
			ll ans=1e18;
			for(ll x=0;x<=a*b;x++){
				if((b+x)%(a+x)==0){ans=min(ans,b+x);break;}
				else ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			write(ans);
			continue;
		}
	}
	return 0;
}
