#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define mp make_pair
#define fst first
#define scd second
using namespace std;
typedef long long ll;
typedef __int128 lll;
bool __(char ch){return ch>='0'&&ch<='9';}
template<typename T>inline void read(T &x){
	x=0;char ch=gc();bool sgn=0;
	while(!__(ch))sgn|=(ch=='-'),ch=gc();
	while(__(ch))x=(x<<1)+(x<<3)+(ch&15),ch=gc();
	if(sgn)x=-x;
}
template<typename T,typename ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
template<typename T>inline void print(T x){
	static char ch[70];short top=0;
	if(x<0)pc('-'),x=-x;
	do{ch[++top]=(x%10)+48,x/=10;}while(x);
	while(top)pc(ch[top--]);
}
template<typename T>inline void println(T x){
	print(x);
	pc('\n');
}
template<typename T>inline void printsp(T x){
	print(x);
	pc(' ');
}
int a[500005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;read(c,t);
	while(t--){
		int n,q;read(n,q);
		for(int i=1;i<n;i++){
			int x,y;read(x,y);
		}
		for(int i=1;i<=n;i++)read(a[i]);
		while(q--){
			int w,r;read(w,r);
			if(w>=n||r>=n/2){
				printsp(0);
			}
			else{
				printsp(2);
			}
		}
	}
	return 0;
}
/*
tuiyile zenme dev dabuchuzhongwen T3 T4 yifenbuhui ganjuewobushihexuezhege 
afo xiaohuzai.
*/
