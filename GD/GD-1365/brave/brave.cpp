#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,mod=1e9+7;
inline ll read(){
	char ch=getchar();
	ll sum=0,tot=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-')tot=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*tot;
} 
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return ;
	}
	write(x/10);
	putchar(x%10+'0');
	return ;
}
int C;
int a[N],b[N];
ll c[N];
void solve(){
	int n=read(),m=read(),maxn=0;
	for(int i=1;i<=n;i++)
		a[i]=read(),maxn=max(maxn,a[i]),c[i]=c[i-1]+a[i];
	for(int i=1;i<=n;i++)
		b[i]=read();
	for(int i=1;i<=m;i++){
		ll t=read(),X=read(),Z=read(),p=1;
		int l=0,r=n+1,mid,L,R;
		while(l<r-1){
			mid=(l+r)>>1;
			if(b[mid]<=X)l=mid;
			else r=mid;
		}
		L=l,R=l+1;
		while(Z>0){
		//	cout<<L<<' '<<R<<'\n';
			if(t<a[L]&&t<a[R])break;
			if(p==1){
				/*if(maxn<t){
					l=1,r=n+1;
					while(l<r-1){
						mid=(l+r)>>1;
						if(b[mid]-X<=Z)l=mid;
						else r=mid;
					}
					t+=c[l]-c[R-1];
					break;
				}
				*/
				while(R<=n&&t>=a[R]&&(b[R]-X)<=Z)Z-=b[R]-X,X=b[R],t+=a[R++];
				if(R>n||(t>=a[R]&&Z>0))break;
				Z-=b[R]-X,X=b[R],p=-1;
			}else{
				/*
				if(maxn<t){
					l=1,r=n+1;
					while(l<r-1){
						mid=(l+r)>>1;
						if(X-b[mid]<=Z)l=mid;
						else r=mid;
					}
					t+=c[L]-c[l-1];
					break;
				}
				*/
				while(L>0&&t>=a[L]&&(X-b[L])<=Z)Z-=X-b[L],X=b[L],t+=a[L--];
				if(L==0||(t>=a[L]&&Z>0))break;
				Z-=X-b[L],X=b[L],p=1;
			}
		//	cout<<X<<' '<<Z<<'\n';
		}
		printf("%lld ",t);
	}
	puts("");
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	int T;
	T=read();
	while(T--)solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000
*/
