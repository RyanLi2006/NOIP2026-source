#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	if(ch=='-'){f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
int a,b;
void planA(){
	int T=read();
	while(T--){
		a=read(),b=read();
		cout<<a*b<<'\n';
	}
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read();
//	if(c>=10&&c<=12){planA();return 0;}
	int T=read();
	while(T--){
		a=read(),b=read();
		if(a==b){cout<<b<<'\n';continue;}
		if(a>b) swap(a,b);
		if(b/a*a==b){cout<<b<<'\n';continue;}
		int ans=a*b/__gcd(a,b),xx=__gcd(a,b);
		int tmp=__gcd(a,b);
		a/=tmp,b/=tmp;
		int t=b-a;
		if(a*2<b){
			int l=1,r=b,mid;
			while(l<r){
				mid=(l+r)>>1;
				if(mid*b<t*(mid+1)){
					l=mid+1;
				}else if(mid*b>t*(mid+1)){
					r=mid;
				}else break;
			}
			int n=l-1;
			for(;n>=1;n--){
				if(t/n*n==t) break;
			}
			n++;
			l=0,r=b,mid;
			while(l<r){
				mid=(l+r)>>1;
				if(n*(a+mid)>b+mid){
					r=mid;
				}else if(n*(a+mid)<b+mid){
					l=mid+1;
				}else break;
			}
			ans=(b+mid)*tmp;
		}
		int x=1;
		cerr<<a<<' '<<b<<'\n';
		while(b-a!=1&&a*2>b){
			while((a+x)/t*t!=a+x&&t/(a+x)*(a+x)!=t) x++;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x)*xx);
			a+=x,b+=x;
			tmp=__gcd(a,b);
			a/=tmp,b/=tmp;
			xx*=tmp;
			cerr<<a<<' '<<b<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
13 7
5 11
9 9
8 3
3 8
4 13
398999 1198999
999999999 1000000000

13 4
1 1
1000 1
4 13
999 1000
*/
