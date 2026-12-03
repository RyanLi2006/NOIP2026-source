#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N=1e6+5;

ll sub,T,a,b,cnt,p[N];

ll read(){
	ll x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=x*10+ch-48;ch=getchar();}
	return x*f;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	sub=read(),T=read();while(T--){
		
		a=read(),b=read(),cnt=0;if(a>b)swap(a,b);
		if(a==b)printf("%lld\n",a); 
		else if(b-a<a){
//			printf("aaaaaaaaaa\n");
			ll c=ceil(a*1.0/(b-a)),d=b;
			b=(c*(b-a)-a)+b; a=c*(d-a);
			printf("%lld\n",a*b/__gcd(a,b));
		}
		else{
//			printf("bbbbbbbbbb\n");
			for(ll i=1;i*i<=(b-a);++i){
				if((b-a)%i!=0)continue; 
				if(i*i==b-a)p[++cnt]=i;
				else p[++cnt]=i,p[++cnt]=(b-a)/i;
			}
			sort(p+1,p+1+cnt);ll l=1,r=cnt;
//			printf("\np=");for(ll i=1;i<=cnt;++i)printf("%lld ",p[i]);printf("\n");
			while(l<r){ll mid=(l+r)/2;if(p[mid]>=a)r=mid;else l=mid+1;}
//			printf("l=%lld,r=%lld,p[l]=%lld\n",l,r,p[l]);
			printf("%lld\n",p[l]-a+b);
		}
	}
	return 0;
	
	// ¿ªll 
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
