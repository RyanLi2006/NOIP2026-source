#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int buf[1<<10];
inline void print(int x,char ch=' '){
	if(x<0) putchar('-'),x=-x;
	int tot=0;
	do{
		buf[++tot]=x%10;
		x/=10;
	}while(x);
	for(int i=tot;i;i--)
		putchar(buf[i]+'0');
	putchar(ch);
}
int tid,T;
int nxt(int a,int x){
	if(a%x==0) return a;
	return (a/x+1)*x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	tid=read(),T=read();
	while(T--){
		int a=read(),b=read();
		if(a==b){
			print(a,'\n');
		}
		else{
			if(a<b) swap(a,b);
			int ans=a*b/__gcd(a,b);
			for(int i=1;i*i<=a-b;i++){
				if((a-b)%i==0){
					int x=nxt(a,i)-a;
					ans=min(ans,(a+x)*(b+x)/i);
					int j=(a-b)/i;
					x=nxt(a,j)-a;
					ans=min(ans,(a+x)*(b+x)/j);
				}
			}
			print(ans,'\n');
		}
	}
	return 0;
}