#include <bits/stdc++.h>
using namespace std;
#define ft first
#define sd second
#define ll long long
#define ull unsigned long long
#define y1 jfladfa
#define mid ((l+r)>>1)
#define double db
#define N 500005
ll rd(){
	char c=getchar();ll k=0,f=1;
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) k=k*10+c-'0';
	return k*f;
}
ll c,t,n,q,a[N],x[N],b,y,r;
ll lt[N],rt[N];
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	while(t--){
		n=rd(),q=rd();
		for(int i=1;i<=n;i++) a[i]=rd();
		for(int i=1;i<=n;i++) x[i]=rd();
		while(q--){
			b=rd(),y=rd(),r=rd();
			for(int i=0;i<=n+1;i++) lt[i]=i-1,rt[i]=i+1;
			ll p=1;
			while(x[p]<y&&p<=n){
				p=rt[p];
			}
			if(p==n+1){
				cout<<b<<' ';
				continue;
			}
			bool front=1;
			while(r){
				if(front){
					if(r>=x[p]-y){
						r-=x[p]-y;
						y=x[p];
						if(a[p]>b){
							front=0;
							p=lt[p];
							if(a[p]>b) break;
						}
						else{
							b+=a[p];
							lt[rt[p]]=lt[p];
							rt[lt[p]]=rt[p];
							p=rt[p];
							if(a[p]>b) break;
						}
					}else break;
				}
				else{
					if(r>=y-x[p]){
						r-=y-x[p];
						y=x[p];
						if(a[p]>b){
							front=1;
							p=rt[p];
						}
						else{
							b+=a[p];
							lt[rt[p]]=lt[p];
							rt[lt[p]]=rt[p];
							p=lt[p];
						}
					}else break;
				}
				if(p==0||p==n+1) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

