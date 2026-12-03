#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int _lcm(int a,int b){
	return a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	if((c>=0&&c<=15)||(c>=19&&c<=20)){
		while(t--){
			int a=read(),b=read();
			if(a>b)swap(a,b);
			if(a==b)write(a),puts(" ");
			else if(b-a==1)write(_lcm(a,b)),puts(" ");
			else{	
				int del=b-a;
				int minx=_lcm(a,b);
				for(int i=1;i<=del;i++)minx=min(minx,_lcm(a+i,b+i));
				write(minx),puts(" ");
			}
		}
	}
	else if(c>=16&&c<=18){
		while(t--){
			int a=read(),b=read();
			if(a>b)swap(a,b);
			write(2*(b-a));
			puts(" ");
		}
	}
	return 0;
}
