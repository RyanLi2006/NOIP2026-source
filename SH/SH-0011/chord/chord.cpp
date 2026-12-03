#include <bits/stdc++.h>
using namespace std;
inline long long read(){
	long long c=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			c=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';ch=getchar();
	}
	return c*f;
}
inline void write(long long x){
	if(x<0){
		putchar('-');write(-1*x);return;
	}
	if(x>=10){
		write(x/10);
	}
	putchar('0'+x%10);return;
}
long long c,t,a,b,d,ans;
void check(long long g){
	long long x=(g-a%g)%g;
	ans=min(ans,(a+x)*(b+x)/g);
	return;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();ans=a*b;d=abs(b-a);
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				check(i);check(d/i);
			}
		}
		if(d==0){
			ans=a;
		}
		write(ans);putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
