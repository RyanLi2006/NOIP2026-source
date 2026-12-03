#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans,d,f;
inline int read(){
	int x=0,w=1;
	char ch=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*w;
}
inline void write(int x){
	if(x>9)
		write(x/10);
	putchar(x%10+'0');
}
inline void solve(int x){
	f=a/x+1;
	int nb=b+x*f-a;
	int na=x*f;
	ans=min(ans,na*nb/__gcd(na,nb));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		a=read();
		b=read();
		if(a>b)
			swap(a,b);
		ans=a*b/__gcd(a,b);
		if(a<b){
			d=b-a;
			for(int i=2;i*i<=d;i++){
				if(d%i==0){
					solve(i);
					solve(d/i);
				}
			}
			solve(d);
		}
		write(ans);
		putchar('\n');
	}
}
