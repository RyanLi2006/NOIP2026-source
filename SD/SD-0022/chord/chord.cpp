#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i=l;i<=r;i++)
#define ROF(i,r,l) for(int i=r;i>=l;i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define all(x) x.begin(),x.end()
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
int lcm(int x, int y){
	return x/__gcd(x,y)*y;
}
int calc(int d,int a, int b){
	int x=d*((b+d-1)/d)-b;
	return lcm(a+x,b+x);
}
void solve(){
	int a=read(),b=read();
	if(a<b)swap(a,b);
	int ans=lcm(a,b);
	int p=a-b;
	for(int i=1;i<=p/i;i++){
		if(p%i==0){
			cmin(ans,calc(i,a,b));
			cmin(ans,calc(p/i,a,b));
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	int c=read(),t=read();while(t--)solve(); 
	return 0;
}

