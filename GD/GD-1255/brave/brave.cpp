#include<bits/stdc++.h>
#define int long long 
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
const int N = 5e5;
int a[N+7],x[N+7];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		while(q--){
			int b=read(),y=read(),t=read(),l,r;
			for(int i=1;i<=n;i++){
				if(x[i]<y&&x[i+1]>y)l=i,r=i+1;
			}
			if(x[1]>y)l=0,r=1;
			if(x[n]<y)l=n,r=n+1;
			int p=1;
			bool flag=0;
			while(t>=0){
				if(p==1){
					if(r==n+1)break;
					t-=abs(x[r]-y);
					y=x[r];
					if(t<0)break;
					if(b>=a[r]){
						b+=a[r++];
						flag=0;
					}else{
						p=0;
						if(flag){break;}
						flag=1;
					}
				}else{
					if(l==0)break;
					t-=abs(y-x[l]);
					y=x[l];
					if(t<0)break;
					if(b>=a[l]){
						b+=a[l--];
						flag=0;
					}else{
						p=1;
						if(flag){break;}
						flag=1;
					}
				}
			}
			printf("%lld",b);
			if(q)printf(" ");
		}
		printf("\n");
	} 
	return 0;
}

