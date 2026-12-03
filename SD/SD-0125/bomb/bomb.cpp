#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int read(){
	int f=1,x=0;
	char ch=getchar();
	while (ch<'0'||ch>'9'){
		if (ch=='-') f*=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}return f*x;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	//AFO.
	return 0;
}

