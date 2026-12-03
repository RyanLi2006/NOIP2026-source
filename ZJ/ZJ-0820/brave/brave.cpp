#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T,n,q,a[N],x[N];
ll nd[N],add[N];
ll read(){
	ll res=0;char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9'){
		res=res*10+ch-'0';
		ch=getchar();
	} return res;
}//我无疑是急哭的，我快读写错了吗。
void write(ll xx){
	if(xx>=10) write(xx/10);
	putchar(xx%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	c=read();T=read();
	scanf("%d%d",&c,&T);
	while(T--){
		//init
//		n=read();q=read();
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) //a[i]=read();
			scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) //x[i]=read();
			scanf("%d",&x[i]);
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				nd[i]=max(nd[i-1],a[i]-add[i-1]);
				add[i]=add[i-1]+a[i];
			}
			while(q--){
				ll b,pos,lim;
				scanf("%lld%lld%lld",&b,&pos,&lim);
				int t1=upper_bound(nd+1,nd+n+1,b)-nd;
				int t2=upper_bound(x+1,x+n+1,pos+lim)-x;
				write(b+add[min(t1,t2)-1]);putchar(' ');
//				printf("%lld ",b+add[min(t1,t2)-1]);
			}putchar('\n');
			continue;
		}
		while(q--){
//			ll b=read(),pos=read(),lim=read();
			ll b,pos,lim;
			scanf("%lld%lld%lld",&b,&pos,&lim);
			ll now=0;bool f=1;
			int nxt=lower_bound(x+1,x+n+1,pos)-x,l=nxt-1,r=0;//下次从哪里开始。 
			while(now<=lim){
				if(f){
					if(nxt>n || !r&&x[nxt]-pos>lim || r&&now+x[nxt]-x[r]>lim) break;
					if(a[nxt]<=b) b+=a[nxt],nxt++;
					else{
						if(!r) now=x[nxt]-pos;
						else now+=x[nxt]-x[r];
						now+=x[nxt]-x[l];
						r=nxt; nxt=l; f=0;
						if(b<a[nxt]) break;
					}
				}else{
					if(nxt<1 || now+x[l]-x[nxt]>lim) break;
					if(a[nxt]<=b) b+=a[nxt],nxt--;
					else{
						now+=x[l]-x[nxt];
						now+=x[r]-x[nxt];
						l=nxt; nxt=r; f=1;
						if(b<a[nxt]) break;
					}
				}
			}
			write(b);putchar(' ');
			//printf("%lld ",);
		}
		putchar('\n');
	}
	return 0;
}