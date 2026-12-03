/*
time: 2026/11/28 10:07
code: luogu sqrt2
problem: brave
Der.schneid
*/
#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
template<typename T>void read(T& x){
	T res=0;
	int f=1,c=getchar();
	while(!isdigit(c)){
		if(c=='-'){
			f=-f;
		}
		c=getchar();
	}
	while(isdigit(c)){
		res*=10;
		res+=c-'0';
		c=getchar();
	}
	x=res*f;
}
void read(){
	
}
template<typename T1,typename... T>void read(T1& x1,T&... x){
	read(x1);
	read(x...);
}
template<typename T>void write(T x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return;
	}
	write(x/10);
	putchar(x%10+'0');
}
void write(){
	
}
template<typename T1,typename... T>void write(T1 x1,T... x){
	write(x1);
	putchar(' ');
	write(x...);
}
#define el putchar('\n')
#define int long long
const int dx[]={1,-1};//对应方向的偏移 
struct node{
	int x,a;
};
int n,q;
node a[500005];
int X[500005];
void solve(){
	read(n,q);
	for(int i=1;i<=n;i++){
		read(a[i].a);
	}
	for(int i=1;i<=n;i++){
		read(a[i].x);
		X[i]=a[i].x;
	}
	while(q--){
		int y,b,t;
		read(b,y,t);
		int ptr[2]={lower_bound(X+1,X+1+n,y)-X,lower_bound(X+1,X+1+n,y)-X-1},dir=0;
		t-=abs(a[ptr[dir]].x-y);
		while(t>=0&&ptr[0]<=n&&ptr[1]>=1){
			if(a[ptr[dir]].a<=b){
				b+=a[ptr[dir]].a;
				ptr[dir]+=dx[dir];
			}
			else{
				dir^=1;
			}
			t-=abs(a[ptr[dir]].x-y);
		}
		write(b);
		putchar(' ');
	}
	el;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	read(c,T);
	while(T--){
		solve();
	}
	return 0;
}
/*
10:07 开 T2 
10:30 神秘 cmd 把空格比上了,我强制认为写对了暴力 
*/
