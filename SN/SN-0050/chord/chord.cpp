//SN-0050 石丰源 安康长兴综合高级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int maxn=1e5+10;
char buf[1<<20],*p1,*p2;
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
inline ll read(){
	char c=getchar(); ll t=1,k=0;
	for(;'0'>c||c>'9';c=getchar()) if(c=='-') t=-1;
	for(;'0'<=c&&c<='9';c=getchar()) k=k*10+(c^48);
	return t*k;
}
inline string readin(){
	char c=getchar(); string str;
	str.push_back(' ');
	for(;c==' '||c=='\n'||c=='\r';c=getchar());
	for(;c!=' '&&c!='\n'&&c!='\r'&&c!=EOF;c=getchar()) str.push_back(c);
	return str;
}
int c,t;
int main(){
//	freopen("chord.in","r",stdin);
	freopen("data.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		ll a=read(),b=read();
		ll gcd=__gcd(a,b);
		a/=gcd,b/=gcd;
		if(a<b) swap(a,b);
		if(a-b==1) printf("%llu\n",(ull)a*(ull)b*(ull)gcd);
		else if(a==b) printf("%llu\n",(ull)a*(ull)gcd);
		else if(a%b==0) printf("%llu\n",(ull)a*(ull)gcd);
		else{
			if(c<=10000){
				ll ans=LLONG_MAX;
				for(int i=0;i<=10000;i++)
					ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
				printf("%llu\n",(ull)ans*(ull)gcd);
			}else{
				ll num1=a/c+1,num2=b/c+1;
				printf("%llu\n",(ull)c*(ull)num1*(ull)num2*(ull)gcd);	
			}		
		}
	}
	return 0;
}
