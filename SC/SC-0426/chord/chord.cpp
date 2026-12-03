#include<bits/stdc++.h>
using namespace std;
long long a,b,d,g;
bool flag;
long long gcd(long long x,long long y){
	if(x%y!=0) return(y,x%y); 
	return y;
}
void solve(){
	flag=0;
	while(b%d!=0 && a%b!=0){
		long long x=1;
		long long dt=d-(b%d);
		if(dt<=a%b){
			x=dt;
			flag=1;
		}
//		printf("%lld %lld\n",a,b);
		a+=x;
		b+=x;
	}
	long long ta=a,tb=b;
	g=gcd(a,b);
	long long ans=(a/g)*(b/g);
	long long r=min(b,d);
//	printf("\n%lld\n%lld %lld %lld %lld\n%lld %d\n",d,a,b,g,r,ans,flag);
	for(long long i=1;i*r<=a;i++){
		if(flag || ta==ans || d<=b) break;
		r=min(b,d);
		ta=a+i*r;
		tb=b+i*r;
		long long tg=gcd(ta,tb);
		long long tans=(ta/tg)*(tb/tg);
//		printf("%lld %lld %lld %lld\n",ta,tb,tg,tans);
		if(tg>=g) continue;
		long long ra=ans,rb=tans;
		if(g!=tg){
			ra*=g;
			rb*=tg;
		}
		if(rb<ra){
			ans=tans;
			g=tg;
		}
	}
//	cout<<'\n';
	printf("%lld\n",ans*g);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
//		printf("\n%lld %lld :\n",a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		d=a-b;
		g=gcd(a,b);
		if(d==1 || g==1){
			printf("%lld\n",a*b);
			continue;
		}
		solve();
	}
	return 0;
}