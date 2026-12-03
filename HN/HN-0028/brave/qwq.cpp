#include<bits/stdc++.h>
using namespace std;
#define qwe(i,l,r) for(int i=(l);i<=(r);++i)
#define ewq(i,l,r) for(int i=(l);i>=(r);--i)
#define qwex(e,x) for(int e=(x);e;e=ne[e])
#define int ll
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pc __builtin_popcountll
#define ppc __builtin_popcount
#define i128 __int128
#define low(x) ((x)&(-x))
#define fir first
#define sec second
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
signed main(){
	//~ system("-cd /home/noilinux/HN-0028");
	double t1=1.0*clock()/CLOCKS_PER_SEC;
	system("./brave < brave10.in > data.out");
	system("diff data.out brave10.ans -Z -B");
	double t2=1.0*clock()/CLOCKS_PER_SEC;
	cout<<t2-t1;
}
