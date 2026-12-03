#include<bits/stdc++.h>
using namespace std;
#define N 1000005
inline int in(){
	int x=0,f=1;char ch=getchar();
	while (ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
	while (ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
	return x*f;
}
int c,t,n,q;
long long a[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=in(),t=in();
	while (t--){
		n=in(),q=in();
		for (int i=1;i<=n;i++)a[i]=min(in(),in())+a[i-1];
		for (int i=1;i<n;i++)in(),in();
		sort(a+1,a+1+n);
		while (q--){
			int w=in();in();
			printf ("%lld\n",a[n-w]);
		}
	}
	return 0;
}
