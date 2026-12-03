#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;
	char g=getchar();
	while(g<'0'||g>'9'){
		if(g=='-'){
			f=-1;
		}
		g=getchar();
	}
	while(g>='0'&&g<='9'){
		x=x*10+g-'0';
		g=getchar();
	}
	return x*f;
}
int c,t;
int n,q,x,y,Min;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)x=read(),y=read(),Min=min(Min,min(x,y));
		for(int i=1;i<n;i++)x=read(),y=read();
		for(int i=1;i<=q;i++){
			x=read(),y=read();
			cout<<min(Min,min(x,y))<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

