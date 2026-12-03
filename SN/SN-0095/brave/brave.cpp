//SN-0095 ÆëÐ¦ìÚ ±¦¼¦ÖÐÑ§ 
#include<bits/stdc++.h>
#define ll long long
const ll MAXN=5e6+10;
using namespace std;
ll c,t,n,q,b,y,r;
ll a[MAXN],x[MAXN],A[MAXN],X[MAXN];
ll read(){
	char ch;
	ll num=0;
	int F=1;
	ch=getchar();
	if(ch<'0'||ch>'9'){
		F=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=num*10+(ch-'0');
		ch=getchar();
	}
	return num*F;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	for(;t>0;t--){
		n=0,q=0,b=0,y=0,r=0;
		memset(A,0,sizeof(A));
		memset(X,0,sizeof(X));
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			A[i]=read();
		}
		for(int i=1;i<=n;i++){
			X[i]=read();
		}
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++){
				a[j]=A[j],x[j]=X[j];
			}
			b=read(),y=read(),r=read();
			ll iy=0;
			for(int j=1;j<=n;j++){
				if(x[j]>=y){
					iy=j;
					break;
				}
			}
			bool fx=1,wa=0;
			while(iy<=n&&iy>0&&r-abs(x[iy]-y)>=0){
				r-=abs(x[iy]-y),y=x[iy];
				if(a[iy]==0){
					fx?iy++:iy--;
					continue;
				}
				if(a[iy]<=b){
					b+=a[iy],a[iy]=0;
					wa=0;
				}
				else{
					fx?fx=0:fx=1;
					if(!wa)wa++;
					else break;
				}
				fx?iy++:iy--;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
