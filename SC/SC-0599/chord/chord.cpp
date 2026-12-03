#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
long long ans;
inline long long read(){
	long long f=1,x=0;
	char c=getchar();
	for(;!isdigit(c);c=getchar()){
		if(c=='-')f=-1;
	}for(;isdigit(c);c=getchar()){
		x=(x<<1)+(x<<3)+c-'0';
	}return f*x;
}inline void write(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		a=read();
		b=read();
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			write(1ll*a);
			putchar('\n');
			continue;
		}
		if(a-b==1){
			write(1ll*a*b);
			continue;
		}int k=a-b;
		if(a%k==0){
			ans=1ll*(a/k)*(a/k-1)*k; 
		}else{
			ans=1ll*(a/k+1)*(a/k)*k;
		}long long p=0x3f3f3f3f3f3f3f3f;
		for(long long i=a/k+((a%k==0||a/k==1)?1:0);i*i<=a;i++){
			if((k*i%(1ll*(i-1)))==0&&k*i/(1ll*(i-1))>a)p=min(p,k*i/(1ll*(i-1)));
		}
		if(p>a)ans=min(ans,p);
		write(ans);
		putchar('\n');
	}
	return 0;
}//while(1)rp++;


/*
0 4
3 8
8 3
4 11
63 1000000000
*/ 