#include<bits/stdc++.h>
#define int long long
#define ps putchar(32)
#define el putchar(10)
using namespace std;
int read(){
	int f=1,x=0;char ch=getchar();
	while(!isdigit(ch)){if(ch==45)f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return f*x;
}
void write(int x){
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10),x%=10;
	putchar(x+48);
}
const int N=3e6+5;
int c,t,n,q,a[N],b[N],vl[N];
void solve1(){}
void solve2(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
	for(int i=1;i<n;i++){int u=read(),v=read();}
	vl[n+1]=0;for(int i=n;i;i--)vl[i]=min(b[i],a[i]+vl[i+1]);
	vl[n+1]=0;for(int i=n;i;i--)vl[i]=vl[i]+vl[i+1];
	for(int OP=1;OP<=q;OP++){
		int w=read(),r=read();
		if(w>n)write(0);
		else write(vl[w+1]);
		if(OP!=q)ps;
	}el;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();while(t--)
		if(c<=5)solve1();
		else solve2();
	return 0;
}
/*
10 1
5 2
2 3
4 7
2 9
3 5
2 7
1 2
2 3
3 4
4 5
3 1
*/

