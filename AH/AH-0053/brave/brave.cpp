#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define ll long long
inline ll in(){
	ll x=0,f=1;char ch=getchar();
	while (ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
	while (ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
	return x*f;
}
int c,t,n,q;
ll a[N],x[N],sum[N],w[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=in(),t=in();
	while (t--){
		n=in(),q=in();
		for (int i=1;i<=n;i++)a[i]=in();
		for (int i=1;i<=n;i++)x[i]=in();
		for (int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for (int i=1;i<=n;i++){
			if (a[i]-sum[i-1]<=w[i-1]){
				w[i]=w[i-1];
			}
			else {
				w[i]=a[i]-sum[i-1];
			}
		}
		while (q--){
			ll b=in(),y=in(),r=in(),p=0;
			if (y<x[1]){
				ll ans=min(upper_bound(x+1,x+1+n,r+y)-x-1,upper_bound(w+1,w+1+n,b)-w-1);
				printf ("%lld ",sum[ans]+b);
				continue;
			}
			ll posr=upper_bound(x+1,x+1+n,y)-x;
			ll posl=posr-1;
			if (y>x[n]||x[posr]-y>r){printf ("%lld ",b);continue;}
			while (r>=0){
				if ((b<a[posl]&&b<a[posr])||(posr==n+1&&p==0)||(posl==0&&p==1))break;
				if (p==0){
					while (r>=0){
						r-=x[posr]-y;y=x[posr];
						if (posr==n+1||r<0)break;
						if (b>=a[posr]){b+=a[posr];posr++;}	
						else {p=1;break;}
					}
				}
				else {
					while (r>=0){
						r-=y-x[posl];y=x[posl];
						if (posl==0||r<0)break;
						if (b>=a[posl]){b+=a[posl];posl--;}	
						else {p=0;break;}
					}
				}
			}
			printf ("%lld ",b);
		}
		puts("");
	}
	return 0;
}
