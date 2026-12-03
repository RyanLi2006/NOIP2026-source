#include<bits/stdc++.h>
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin))?EOF:*p1++)
using namespace std;
using ll=long long;
uint8_t buf[1<<20],*p1,*p2;
inline void read(ll &x){
	x=0;
	ll f=1,c;
	for(c=gc();!isdigit(c);c=gc())
		if(c=='-')
			f=-1;
	for(;isdigit(c);c=gc())
		x=x*10+(c^48);
	x*=f;
}
ll c,t,a,b;
ll gcd(ll x,ll y){
	if(x<y)
		swap(x,y);
	if(x%y==0)
		return y;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c),read(t);
	while(t--){
		read(a),read(b);
		if(a<b)
			swap(a,b);
		if(b==1||a==b){
			printf("%lld\n",a);
			continue;
		}
		ll t=a-b,m=t/b,p;
		if(!m){
			for(ll i=0;i<=t;i++)
				if((b+i)%t==0){
					printf("%lld\n",t*((b+i)/t*((a+i)/t)));
					break;
				}
			continue;
		}
		
		for(p=m;p>0;p--)
			if(t%p==0)
				break;
		b=t/p;
		a=t+b;
		p=gcd(a,b);
		printf("%lld\n",p*(a/p*(b/p)));
	}
	return 0;
}
/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
