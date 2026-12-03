#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010;
int c,t,n,q,a[N],x[N],pa[N],id[N];
ll sum[N],tmp[N];
bool st[N];
void read(int &x){
	x=0;
	char c=getchar();
	int fg=1;
	while(!isdigit(c)){
		if(c=='-')fg=-1;
		c=getchar();
	}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	x*=fg;
}
void read(ll &x){
	x=0;
	char c=getchar();
	int fg=1;
	while(!isdigit(c)){
		if(c=='-')fg=-1;
		c=getchar();
	}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	x*=fg;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(t);
	while(t--){
		read(n),read(q);
		for(int i=1;i<=n;++i)
			read(a[i]);
		for(int i=1;i<=n;++i)
			read(x[i]);
		if(c>=15&&c<=17){
			memset(sum+1,0,n*8);
			memset(tmp+1,0,n*8);
			for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;++i)tmp[i]=a[i]-sum[i-1];
			int cur=1;
			id[1]=1;
			for(int i=2;i<=n;++i)
				if(tmp[i]>tmp[cur])tmp[++cur]=tmp[i],id[cur]=i;
			for(int i=1;i<=q;++i){
				int y;
				ll b,r;
				read(b),read(y),read(r);
				ll ri=y+r;
				int pos=upper_bound(tmp+1,tmp+1+cur,b)-tmp;
				if(pos==1||x[id[pos]-1]-y<=r)
					printf("%lld",pos<=cur?b+sum[id[pos]-1]:b+sum[n]);
				else{
					pos=upper_bound(x+1,x+1+n,ri)-x-1;
					printf("%lld",b+sum[pos]);
				}
				if(i!=q)putchar(' ');
			}
			puts("");
			continue;
		}
		for(int i=1;i<=q;++i){
			memset(st+1,0,n);
			int y;
			ll b,r;
			read(b),read(y),read(r);
			int pos=upper_bound(x+1,x+1+n,y)-x,dir=1,cnt=0;
//			cerr<<x[pos]<<'\n';
			while(pos>=1&&pos<=n&&r>=abs(x[pos]-y)){
//				cerr<<dir<<' '<<b<<' '<<pos<<' '<<y<<' '<<x[pos]<<' '<<a[pos]<<' '<<r<<'\n';
				r-=abs(x[pos]-y);
				if(b>=a[pos])b+=st[pos]?0:a[pos],st[pos]=1;
				else{
					dir=-dir;
//					++cnt;
					pa[++cnt]=pos;
					if(cnt>2&&pa[cnt-2]==pos)break;
//					if(cnt==2)break;
					if(a[pos+dir]>b)break;
				}
				y=x[pos];
				pos+=dir;
			}
			printf("%lld",b);
			if(i!=q)putchar(' ');
		}
		puts("");
	}
	return 0;
}
