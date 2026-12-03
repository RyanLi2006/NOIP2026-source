#include <bits/stdc++.h>
#define N 500005
#define int long long
using namespace std;
int read(){
	int x=0;
	char ch=getchar();
	bool f=false;
	while(!isdigit(ch)){
		if(ch=='-'){
			f=true;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f?-x:x;
}
int c,t,n,q,a[N],x[N],b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;++i){
			a[i]=read();
		}
		for(int i=1;i<=n;++i){
			x[i]=read();
		}
		for(int i=1;i<=q;++i){
			b=read(),y=read(),r=read();
			int L=upper_bound(x+1,x+n+1,y)-x-1,R=L+1;
			while(r){
				if(a[L]>b&&a[R]>b){
					break;
				}
				bool flag=false;
				while(r){
					if(R>n){
						flag=true;
						break;
					}
					if(x[R]-y<=r){
						if(b>=a[R]){
							b+=a[R];
							r-=x[R]-y;
							y=x[R];
							++R;
						}else{
							r-=x[R]-y;
							y=x[R];
							break;
						}
					}else{
						flag=true;
						break;
					}
				}
				if(flag){
					break;
				}
				while(r){
					if(!L){
						flag=true;
						break;
					}
					if(y-x[L]<=r){
						if(b>=a[L]){
							b+=a[L];
							r-=y-x[L];
							y=x[L];
							--L;
						}else{
							r-=y-x[L];
							y=x[L];
							break;
						}
					}else{
						flag=true;
						break;
					}
				}
				if(flag){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//36
