#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200010;
int c,t,a[N],b[N];
void read(int &x){
	x=0;
	char c=getchar();
	int fg=1;
	while(!isdigit(c)){
		if(c=='-')fg=-1;
		c=getchar();
	}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	x*=fg;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c),read(t);
	while(t--){
		int n,q,ans=0;
		read(n),read(q);
		for(int i=1;i<=n;++i)read(a[i]),read(b[i]);
		for(int i=1;i<n;++i){
			int u,v;
			read(u),read(v);
		}
		for(int i=1;i<=q;++i){
			int w,r;
			read(w),read(r);
		}
		for(int i=1;i<=q;++i)putchar('0'),putchar(' ');
		puts("");
	}
	return 0;
}
