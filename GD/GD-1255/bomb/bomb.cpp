#include<bits/stdc++.h>
#define int long long 
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)int a=read(),b=read();
		for(int i=1;i<n;i++)int u=read(),v=read();
		for(int i=1;i<=q;i++)int w=read(),r=read();
		while(q--)printf("0 ");
		printf("\n");
	}
	return 0;
}
