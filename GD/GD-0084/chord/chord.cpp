#include<cstdio>
#include<algorithm>
#include<cmath>
#define ll long long
using namespace std;
template<typename T>
void read(T &x){
	char ch=getchar();x=0;bool fg=0;
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') fg=1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+ch-48,ch=getchar();
	x=(fg?-x:x);
	return ;
}
ll n,m,k,z,x,s,y,p,ans;
ll a,b,c;
ll ask(ll num){return (a+num-1)/num*num-a;}
void work(){
	read(a),read(b);
	if(a>b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return ;
	}
	ans=a*b;
	c=b-a;
	m=sqrt(c);
	for(ll i=1;i<=m;i++){
		if(c%i==0){
			x=ask(i);
			ans=min(ans,(a+x)/i*(b+x));
			x=ask(c/i);
			ans=min(ans,(a+x)/(c/i)*(b+x));
		}
	}
	printf("%lld\n",ans);
	return ;
}
int main(){
	//chord
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int tz,tid;
	read(tid),read(tz);
	while(tz--) work();
	return 0;
}