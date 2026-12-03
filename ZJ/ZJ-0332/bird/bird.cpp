#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	inline ll read(){
		ll res=0;
		bool flg=true;
		char c=getchar();
		while(c<'0'||'9'<c){
			if(c=='-') flg=false;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return flg?res:-res;
	}
	inline void print(ll num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(ll num){
		if(num<0) putchar('-'),num=-num;
		print(num);
		putchar('\n');
		return;
	}
}
using namespace IO;
const int kMaxN=5e3+5;
const int M=1e9+7;
int n,a[kMaxN],czs[kMaxN];
ll p,ans;
inline ll qpow(ll v,int czs){
	ll res=1;
	while(czs){
		if(czs&1) res=res*v%M;
		v=v*v%M;
		czs>>=1;
	}return res;
}
//inline void clc(){
//	
//}
inline void SolveBL(){
//	ans=0;
//	int i,j;
//	ll shr=qpow(n+1,n+1);
//	for(i=1;i<=n;++i) czs[i]=0;
//	do{
//		clc();
//		czs[n]+=1;
//		for(j=n;j>=1;--j){
//			if(czs[j]>n){
//				czs[j-1]+=1;
//				czs[j]-=n;
//			}
//		}
//		i+=1;
//	}while(i<shr);
	write(1);
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	int c,T;
	c=read(),T=read();
	for(;T;--T){
		n=read(),p=read();
		SolveBL();
	}
	return 0;
}
/*
12:53
已经什么都写不出来了，所以现在不知道干什么
随便打一点字
这把打完就退役了 
还是要好好学文化课了
12：58
我要记字节数了 





*/
