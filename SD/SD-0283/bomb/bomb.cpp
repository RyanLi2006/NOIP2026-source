#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48),c=getchar();return x*f;
}
signed main(){
	//freopen(".in","r",stdin);
	//freopen(".out","w",stdout);
	cout<<read();
	return 0;
}
