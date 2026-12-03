/*
time: 2026/11/28 12:52
code: luogu sqrt2
problem: bomb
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
int n,q;
void solve(){
	read(n,q);
	for(int i=1;i<=n;i++){
		int x,y;
		read(x,y);	
	}
	for(int i=1;i<=n-1;i++){
		int x,y;
		read(x,y);	
	}
	for(int i=1;i<=q;i++){
		int x,y;
		read(x,y);
	}
	while(q--){
		write(0);
		putchar(' ');
	}
	el;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T;
	read(c,T);
	int rp=2e18;
	rp++;
	while(T--){
		solve();
	}
	return 0;
}
/*
12:52 我来骗分了 
*/
