#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+10,INF=LLONG_MAX;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')if(c=='-')f=-1,c=getchar();
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
} 
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int c,t,n,q,a[N],x[N],ans[N],suma[N],sumt[N],f[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),suma[i]=suma[i-1]+a[i];
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=2;i<=n;i++)sumt[i]=sumt[i-1]+x[i]-x[i-1];
		//for(int i=1;i<=n;i++)cout<<sumt[i]<<" ";
		//cout<<"\n";
		if(15<=c&&c<=17){
			memset(f,0,sizeof f);
			for(int i=1;i<=n;i++){
				int now=f[i-1]+suma[i-1]; 
				if(a[i]<=now)f[i]=f[i-1];
				else f[i]=a[i]-suma[i-1];
				//cout<<f[i]<<" "<<now<<"\n";
			}
			for(int o=1;o<=q;o++){
				int b=read(),y=read(),r=read();
				int farb=upper_bound(f+1,f+n+1,b)-f;
				//cout<<farb<<"\n";
				int fart=upper_bound(sumt+1,sumt+n+1,r-(x[1]-y))-sumt;
				//cout<<fart<<"\n";
				ans[o]=min(farb-1,fart-1);
			}
		}
		else{
			for(int o=1;o<=q;o++){
			int b=read(),y=read(),r=read();
			int nxt=upper_bound(x+1,x+n+1,y)-x;
			int pre=nxt-1,now=y,to=1;
			while((to&&r-x[nxt]+now>=0)||(!to&&r-now+x[pre]>=0)){
				//cout<<nxt<<" "<<pre<<" "<<now<<" "<<b<<"\n";
				if((nxt>n&&to)||(pre<=0&&!to)||(a[nxt]>b&&a[pre]>b)){
					ans[o]=b;
					goto s;
				}
				if(to){
					if(a[nxt]<=b)b+=a[nxt],nxt++;
					else to=0;
					r-=(x[nxt]-now);
					now=x[nxt];
				}
				else{
					if(a[pre]<=b)b+=a[pre],pre--;
					else to=1;
					r-=(now-x[pre]);
					now=x[pre];
				}
			}
			ans[o]=b;
			s:;
			//if(nxt>n)write(b),putchar(' ');
			}
		}
		for(int i=1;i<=q;i++)write(ans[i]),putchar(' ');
		putchar('\n');
	}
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
4 5 1000000000000000

15 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -6 10
*/
