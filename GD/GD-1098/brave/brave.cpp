#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int N=5e5+5;
void read(int &x){
	char ch=getchar();
	int sig=1;x=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')sig=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')
		x=x*10+ch-'0',ch=getchar();
	x*=sig;
}
void read_LL(LL &x){
	char ch=getchar();
	LL sig=1;x=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')sig=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')
		x=x*10+ch-'0',ch=getchar();
	x*=sig;
}
int C,T,n,q,a[N],x[N],pre[N],suf[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C),read(T);
	for(int i=1;i<=N-1;++i)
		pre[i]=suf[i]=i;
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;++i)
			read(a[i]);
		x[0]=x[1],x[n+1]=x[n],a[n+1]=0;
		for(int i=1;i<=n;++i)
			read(x[i]);
		while(q--){
			int y,pos,way=1;
			int L=n+1,R=0;
			LL b,r;
			read_LL(b),read(y),read_LL(r);
			pos=upper_bound(x+1,x+n+1,y)-x;
			r-=x[pos]-y,y=x[pos];
			while(r>=0){
				if(pos>n||pos<1)break;
				L=min(L,pos),R=max(R,pos);
				if(a[pos]<=b)
					b+=a[pos],pre[pos]=pre[pos-1],suf[pos]=suf[pos+1];
				else{
					way^=1;
					if(!way&&a[pre[pos-1]]>b)break;
					if(way==1&&a[suf[pos+1]]>b)break;
				}
				pos=(way==1?suf[pos+1]:pre[pos-1]);
				r-=abs(y-x[pos]),y=x[pos];
			}
			for(int i=L;i<=R;++i)
				pre[i]=suf[i]=i;
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
