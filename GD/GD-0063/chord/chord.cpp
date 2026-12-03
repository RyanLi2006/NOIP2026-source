#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
void read(long long &x){
	x=0;
	int w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	x*=w;
}
void write(long long x){
	if(x<0) putchar('-'),x=-x;
	int sta[100],top=0;
	do{
		sta[++top]=x%10;
		x/=10;
	}while(x);
	while(top) putchar(sta[top--]+'0');
	putchar('\n');
}
void check(long long o){
	long long p=(o-a%o)%o;
	ans=min(ans,(a+p)/__gcd(a+p,b+p)*(b+p));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c);read(t);
	while(t--){
		read(a);read(b);
		if(a==b){
			write(a);continue;
		}
		if(a<b) swap(a,b);
		long long p=a-b;
		ans=1e18;
		for(long long i=1;i*i<=p;i++){
			if(p%i) continue;
			check(i);
			check(p/i);
		}
		write(ans);
	}
	return 0;
} 
