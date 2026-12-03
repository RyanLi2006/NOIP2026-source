#include<iostream> 
#include<cstdio> 
#include<algorithm> 
#include<cmath> 
#include<vector> 
#include<string> 
#include<cstring>
using namespace std;
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll gcd(int a,int b){
	if(!b) return a;
	else return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=iread();
	t=iread();
	while(t--){
		
	int a=iread();
	int b=iread();
	if(b<a) swap(a,b);
	//±£Ö¤B>=0
	ll B=b-a;
	ll an=0;
	if(a>=B){
		if(!B){
			an=a;
		}
		else {
			ll k=a/B;
			if(a%B) ++k;
			ll A=k*B;
			B=A+B;
			an=lcm(A,B);
		}
	}
	else {
		if(min(a,b)==1){
			an=max(a,b);
		}
		else {
			ll A=0;
			int up=0;
			for(ll i=2;i*i<=B;++i){
				if(B%i==0){
					if(i>=a){
						A=i;
						break;
					}
				}
				up=i;
			}
			if(!A){
				for(ll i=up;i>=2;--i){
					if(B%i==0){
						if(B/i>=a){
							A=B/i;
							break;
						}
					}
				}
			}
			if(!A) A=B;
			B=A+B;
			an=lcm(A,B);
		}
	}
	printf("%lld\n",an);
		
	}
	return 0;
}
