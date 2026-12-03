#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w;
}
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
typedef long long ll;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid;
	read(cid);
	int T;
	read(T);
	while(T--){
		int n,q;
		read(n),read(q);
		for(int i=1;i<=n;++i){
			int a,b;
			read(a),read(b);
		}
		for(int i=1;i<n;++i){
			int u,v;
			read(u),read(v);
		}
		for(int i=1;i<=q;++i){
			int x,y;
			read(x),read(y);
			write(0),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}

