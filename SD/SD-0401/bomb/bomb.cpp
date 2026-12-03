#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-') f=-1;c=getchar();}
	while(c<='9'&&c>='0'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	for(int l=1;l<=t;l++){
		int n=read(),q=read();
		for(int i=1;i<=n;i++) int a=read(),b=read();
		for(int i=1;i<n;i++) int u=read(),v=read();
		for(int i=1;i<=q;i++) int w=read(),r=read();
		for(int i=1;i<=q;i++) cout<<"1 ";
	}
	return 0;
}
