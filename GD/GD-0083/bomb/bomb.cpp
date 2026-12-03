#include<bits/stdc++.h>
using namespace std;

int read() {
	int x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0') f=(ch=='-'?-1:1),ch=getchar();
	while(ch<='9'&&ch>='0') x=x*10+ch-'0',ch=getchar();
	return x*f;
}

const int maxn = 200050;

int n,q;
int a[maxn],b[maxn];
int sum[maxn];

void work() {
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+b[i];
	for(int i=1;i<=n-1;i++) int x=read(),y=read();
	for(int i=1;i<=q;i++) {
		int x=read(),y=read();
		int lst=max(0ll,1ll*n-x-(int)(y/1.1));
		int res=sum[lst]; cout<<res<<' ';
	}
	cout<<'\n';
}

int main() {

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	int _=1; int c=read(); _=read(); 
//	_=read();

	while(_--)
		work();
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/
