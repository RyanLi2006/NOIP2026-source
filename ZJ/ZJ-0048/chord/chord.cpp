#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+ch-'0',ch=getchar();
	return ret*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int a,b,ans;
int lcm(int x,int y){return x/__gcd(x,y)*y;}
void calc(int t){
	int x=a%t,y=b%t;
	if(x!=y)return;
	int delta=0;
	if(x==0)delta=0;
	else delta=t-x;
	ans=min(ans,lcm(a+delta,b+delta));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid=read(),T=read();
	while(T--){
		a=read(),b=read();ans=lcm(a,b);
		if(a>b)swap(a,b);
		if(a==b){write(a);putchar('\n');continue;}
		int V=b-a;
		for(int i=1;i<=sqrt(V);i++){
			if(V%i!=0)continue;
			calc(i),calc(V/i);
		}
		write(ans);putchar('\n');
	}
	return 0;
}
