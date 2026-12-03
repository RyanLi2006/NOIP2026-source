#include<bits/stdc++.h>
#define int long long
#define db double
#define ul unsigned long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int C,T,n,m,k,op,x,y,z,ans,lst;
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
void ckmax(int &x,int y){if(y>x)x=y;}
void ckmin(int &x,int y){if(y<x)x=y;}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
void ck(int a,int b,int d){
	int x=(a+d-1)/d*d-a;
	ckmin(ans,(a+x)*(b+x)/gcd(a+x,b+x));
}
void solve(int a,int b){
	for(int i=1;i*i<=b-a;i++)
		if(!((b-a)%i))
			ck(a,b,i),ck(a,b,(b-a)/i);
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	read();T=read();
	while(T--){
		x=read();y=read();
		if(x>y)swap(x,y);
		ans=x*y/gcd(x,y);
		solve(x,y);
		printf("%lld\n",ans);
	}
	return 0; 
} 
