#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48),c=getchar();return x*f;
}
//一定对的做法：分解b-a的所有因数，让a和b都加到这个因数的最小倍数。再看哪个因数算出来的最小 
//所以，90分很好拿 
int c,t,a,b,x,cnt,res;//x为差值，cnt为x开方 
int calc(int n){//让a和b都加到n的最小倍数
	int pls;
	if(a%n==0) pls=0;
	else pls=a/n*n+n-a;
	return (a+pls)/n*(b+pls);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read(),res=a*b;
		if(a>b) swap(a,b);//确认a<=b
		x=b-a,cnt=sqrt(x);
		if(x==0) cout<<a<<'\n';
		else if(x==1) cout<<a*b<<'\n';
		else{
			for(int i=1;i<=cnt;++i)
				if(x%i==0) res=min(res,min(calc(i),calc(x/i)));
			cout<<res<<'\n';
		}
	}
	return 0;
}//big#Surprise@26
