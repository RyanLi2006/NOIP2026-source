#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r;
inline int read(){
	int f=1,s=0;char ch=getchar_unlocked();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar_unlocked();}
	while(isdigit(ch)){s=(s<<1)+(s<<3)+(ch-'0');ch=getchar_unlocked();}
	return f*s;
}
signed main(){
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		x[0]=-1e9-5;x[n+1]=1e9+5;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		while(q--){
			b=read();y=read();r=read();
			bool flag=0;
			int pos;
			for(int i=1;i<=n;i++){
				if(x[i-1]<y&&x[i]>y&&!flag)flag=1,pos=i-1;
				if(flag==1){
					if(b<a[pos]&&b<a[i])break;
					if((r-abs(x[i]-y))>=0){
						r-=x[i]-y;
						y=x[i];
						if(b>=a[i]){
							b+=a[i];
							continue;
						}
						bool flag2=0;
						while(pos>0){
							if((r-abs(y-x[pos]))>=0){
								r-=y-x[pos];
								y=x[pos];
								if(b>=a[pos]){
									b+=a[pos];
									pos--;
									continue;
								}
								break;
							}
							flag2=1;
							break;
						}
						if(flag2==1||pos==0)break;
						if(b>=a[i]){
							if((r-abs(x[i]-y))>=0){
								r-=x[i]-y;
								y=x[i];
								b+=a[i];
								continue;
							}
							break;
						}
						break;
					}
					break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
