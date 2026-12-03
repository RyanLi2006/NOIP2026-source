#include<bits/stdc++.h>
using namespace std;
#define int long long
#define v vector
inline int read(){
	char c=getchar();
	int x=0;bool b=1;
	while(c<'0'||c>'9')
	{if(c=='-')b=0;c=getchar();}
	while(c>='0'&&c<='9')
	x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return b?x:-x;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar((x%10)^48);
}
int c,n,m;
v<int>s;
inline void Main(){
	n=read(),m=read();
	s=v<int>(n);
	for(int&i:s)i=read();
	puts("ÎÒ²»»á");
}
signed main(){
	freopen("bind.in","r",stdin);
	freopen("bind.out","w",stdout);
	c=read();int T=read();
	while(T--)Main();
	return 0;
}
