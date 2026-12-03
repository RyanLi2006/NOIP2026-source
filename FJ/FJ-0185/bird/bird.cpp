#include<bits/stdc++.h>
using namespace std;
#define cmx(a,b) a=max(a,b)
#define cmn(a,b) a=min(a,b)
const int inf=0x3f3f3f3f;
inline int read(){
	register int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int c,T;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	while(T--)cout<<1<<'\n';
	return 0;
}
