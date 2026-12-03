#include <bits/stdc++.h>
#define int long long
using namespace std;

inline void read(int&x){
	x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f^=1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	x=(f==0?x:-x);
}

signed main(){
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	read(c),read(t);
	while(t--){
		read(n),read(q);
		for(int i=1;i<=n;++i)
			read(a[i]),read(b[i]);
		for(int i=1;i<n;++i)
			read(u[i]),read(v[i]);
		puts("I had been crashed into by BOMB");
	}
	return 0;
}

/*
联赛结束了.
So live in a life you will remember,
Bye...
AFOed.
*/