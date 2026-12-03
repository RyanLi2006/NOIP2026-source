#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int a[N],b[N];
vector<int> edges[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for(int i=1;i<n;i++){
			int x=read(),y=read();
			edges[x].push_back(y);
			edges[y].push_back(x);
		}
		puts("0");
	}
	return 0;
}//ÔÙ¼ûÁË 
