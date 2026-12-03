#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
int n,q,a[N],b[N];
vector<int>e[N];
inline int read(){
	int x=0,op=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') op=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*op;
}
inline void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void solve(int c){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		e[i].clear();
	}
	for(int i=1;i<n;i++){
		int u=read(),v=read();
		e[u].push_back(v);
		e[v].push_back(u);
	}
	while(q--){
		int w=read(),r=read();
		write(rand()),putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve(c);
	return 0;
}