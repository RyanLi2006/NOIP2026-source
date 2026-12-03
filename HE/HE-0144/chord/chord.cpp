#include<bits/stdc++.h>
#define int long long 
using namespace std;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int c,t;
int a,b;
int gbs;
int gcdd;
int ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read();
		b=read();	
		if(a<b) swap(a,b);
		if(a%b==0){
			write(a);
			putchar('\n');
			continue;
		}
		int gcdd=gcd(a,b);
		gbs=a*b/gcdd;
		ans=gbs;
		if(a-b==1){
			write(gbs);
			putchar('\n');
			continue;
		}
		for(int x=1;x<=a-b;x++){
			if((a+x)%(b+x)==0){
				ans=a+x;
				break;
			}
			int lzy=(a+x)*(b+x)/gcd(a+x,b+x);
			ans=min(lzy,ans);
			if(x==1e6){
				ans=2*a-2*b;
				break;
			} 
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
