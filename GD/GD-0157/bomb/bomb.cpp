#include<bits/stdc++.h>
using namespace std;
#define freeopen(A,B,C) freopen(A,B,C)
#define frepen(A,B,C) freopen(A,B,C)

inline int read(){
	int sum=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
const int N=200005;
int testid,T,maxb;
int a[N],b[N],n,q;
vector<int>e[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	testid=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		maxb=0;
		for(int i=1;i<=n;++i){
			e[i].clear();
			a[i]=read();
			b[i]=read();
		}
		for(int i=1;i<n;++i){
			int u=read(),v=read();
			e[u].push_back(v);
			e[v].push_back(u);
		}
		sort(b+1,b+1+n);
		while(q--){
			int w=read(),j;
			j=read();
			printf("%d ",b[n-1]);
		}
		printf("\n");
	}
}

