#include<bits/stdc++.h>
using namespace std;
long long in(){
	long long num=0;
	char c;
	c=getchar();
	while(c<'0'||c>'9')
		c=getchar();
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
		
	return num;
}
void out(long long num){
	if(num>9)
		out(num/10);
	putchar('0'+num%10);
}
long long a,b,cha,h,ans=-1,x,u,p,q;
int c,t;
void solve(){
	a=in(),b=in();
	if(a>b)
		swap(a,b);
	cha=b-a;
	u=sqrt(cha);
	for(int i=1;i<=u;i++){
		if(cha==0)
			break;
		if(cha%i==0){
			h=cha/i;
			x=i-a%i;
			p=a+x,q=b+x;
			if(ans==-1||ans>(long long)(p*q/__gcd(p,q)))
				ans=(long long)p*q/__gcd(p,q);
			x=h-a%h;
			p=a+x,q=b+x;
			if(ans==-1||ans>(long long)(p*q/__gcd(p,q)))
				ans=(long long)p*q/__gcd(p,q);
		}
	}
	if(ans==-1)
		out(a);
	else
		out(ans);
	putchar('\n');
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=in(),t=in();
	for(int i=1;i<=t;i++)
		solve();
	return 0;
}
