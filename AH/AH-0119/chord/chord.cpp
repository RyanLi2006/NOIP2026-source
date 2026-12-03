#include<bits/stdc++.h>
#define int long long
using namespace std;
char F[25];
inline void read(int &num);
inline void write(int num,char ch);
inline int lcm(int a,int b){return a*b/__gcd(a,b);}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,t;
	read(cid);
	read(t);
	while(t--){
		int a,b;
		read(a);
		read(b);
		if(a>b)swap(a,b);
		if(16<=cid&&cid<=18){
			int diff=b-a;
			int step=diff-a;
			int ans=lcm(a+step,b+step);
			write(ans,'\n');
			continue;
		}
		int diff=b-a;
		if(lcm(a,b)==b){
			write(b,'\n');
		}else if(diff==1){
			write(a*b,'\n');
		}else if(diff<=500000){
			int ans=lcm(a,b);
			for(int i=1;i<=diff;++i){
				ans=min(ans,lcm(a+i,b+i));
			}
			write(ans,'\n');
		}else{
			int step=b%diff;
			int ans1=lcm(a+diff-step,b+diff-step);
			int ans2=lcm(a+step,b+step);
			step=(a+b)%diff;
			int ans3=lcm(a+diff-step,b+diff-step);
			int ans4=lcm(a+step,b+step);
			write(min(min(ans1,ans2),min(ans3,ans4)),'\n');
		}
	}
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
