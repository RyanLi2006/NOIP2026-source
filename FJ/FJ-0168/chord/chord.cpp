#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar((x%10)+'0');
}
int T;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int ans;
int a,b;
void upd(int x){
	x=(a/x+1)*x-a;
	if(x<=0)return;
	int G=gcd(a+x,b+x);
	ans=min(ans,(a+x)/G*(b+x));
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a==b){
			write(a);
			putchar('\n');
			continue;
		}
		if(a<b)swap(a,b);
		int del=a-b;
		ans=a*b/gcd(a,b);
		for(int i=1;i*i<=del;i++){
			if(del%i==0){
				upd(i);
				upd(del/i);
			}
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
