#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
void write(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar('0'+x%10);
	return;
}
long long gcd(long long x,long long y){
	if(min(x,y)==0){
		return max(x,y);
	}
	return gcd(y%x,x);
}
long long c,t,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		long long x=read(),y=read();
		ans=2e16;
		if(x>y) swap(x,y);
		if(y%x==0){
			write(y);
			putchar('\n');
		}
		else if(y%(y-x)==0){
			write(y*x/gcd(x,y));
			putchar('\n');
		}
		else{
			long long xx=(x/(y-x)+1)*(y-x),yy=(y/(y-x)+1)*(y-x);
			ans=min(ans,xx*yy/gcd(xx,yy));
			for(int i=1;i<=sqrt(y-x);i++){
				if((y-x)%i==0){
					if(i>=x){
						ans=min(ans,i*(i+y-x)/gcd(i,(i+y-x)));
					}
					if((y-x)/i>=x){
						long long z=(y-x)/i;
						ans=min(ans,z*(z+y-x)/gcd(z,(z+y-x)));
					}
				}
			}
			write(ans);
			putchar('\n');
		}
	}
	return 0;
}