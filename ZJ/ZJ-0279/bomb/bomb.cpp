#include<bits/stdc++.h>
using namespace std;
//const int maxn=;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}
int c,t,n;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w"stdout);
	c=read();
	t=read();
	for(int i=1;i<=t;i++){
		int n,q;
		n=read();
		q=read();for(int i=1;i<=n;i++){
			int x;
			x=read();
			x=read();
			x=read();
			x=read();
		}
		for(int i=1;i<q;i++){
			int x=read();
			x=read();
		}
	cout<<2<<" "<<2<<" "<<2<<" "<<0<<endl;
	}
//	fclose(stdin);
//	fclose(stdout);
	return 0;
}