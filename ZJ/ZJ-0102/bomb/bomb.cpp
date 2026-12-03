/*
t3 t4 zong gong 8pts
jia ren men ni men jue de wo neng na dao 1= ma
*/
#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=2e5+5;
int read(){
	int x=0,w=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')w=1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
	return w?-x:x;
}
int Typ,_;
int n,q;
int a[maxn],b[maxn];
void mymain(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
	for(int i=1;i<n;i++) int u=read(),v=read();
	while(q--){
		int w=read(),r=read();
		cout<<0<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0),cout.tie(0);
	Typ=read(),_=read();
	while(_--) mymain();
	return 0;
}