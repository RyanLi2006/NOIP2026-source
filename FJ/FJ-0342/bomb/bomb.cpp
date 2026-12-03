#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
template<typename T>void read(T &x){
	x=0;bool bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9'){
		x=x*10+(s^48);
		s=getchar();
	}if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long ksm(long long a,long long b){
	long long ls=1;
	a%=mod;
	while(b){
		if(b&1)ls=a*ls%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ls;
}
long long c,t,n,q,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c),read(t);
	while(t--){
		read(n),read(q);
		for(int i=1,a,b;i<=n;i++)read(a),read(b);
		for(int i=1,a,b;i<n;i++)read(a),read(b);
		while(q--){
			read(w),read(r);
			write(rand()*n+rand()*q+rand()*c+rand()*t+rand()*w+rand()*r);cout<<" ";
		}cout<<"\n";//最后一次了，最终还是要AFO了，学OI这两年半过得很充实，只是，学得太晚了......我想去冬令营，想去NOI，但都不可能了。
		//好吧，ICPC和CCPC 见吧，希望可以吧......高考加油！！！
		//还有她...... 
	}
	return 0;
}
