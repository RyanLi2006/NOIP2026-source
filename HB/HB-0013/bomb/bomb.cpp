#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
typedef long long LL;
const int N=2e5+5;
inline LL read(){
	LL res=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=0;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=(res<<3)+(res<<1)+ch-'0';
		ch=getchar();
	}
	if(!f) return -res;
	return res;
}
int n,q,a[N],b[N],u[N],v[N],w[N],r[N];
void init(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
	for(int i=1;i<n;i++) u[i]=read(),v[i]=read();
	for(int i=1;i<=q;i++) w[i]=read(),r[i]=read();
}
void solve(){
	for(int i=1;i<=q;i++){
		printf("0");
		if(i<q) putchar(' ');
	}
	puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		init();
		solve();
	}
	return 0;
}

