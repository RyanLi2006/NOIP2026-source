#include<bits/stdc++.h>
#define int long long
using namespace std;
char F[25];
inline void read(int &num);
inline void write(int num,char ch);
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid,r;
	read(cid);
	read(t);
	while(t--){
		int n,q;
		read(n);
		read(q);
		for(int i=1;)
	}
	write('');
	return 0;
}
inline void read(int &num){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		f=(ch=='-')?-1:1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	num=x*f;
}
inline void write(int num,char ch){
	if(num==0)putchar('0');
	if(num<0){
		putchar('-');
		num*=-1;
	}
	int CNT=0;
	while(num){
		F[++CNT]=num%10+48;
		num/=10;
	}
	while(CNT>=1)putchar(F[CNT--]);
	putchar(ch);
}
