#include<bits/stdc++.h>
using namespace std;
using ll=long long;

char buf[1<<20],*p1,*p2;
#define getchar() ((p1==p2)?p2=(p1=buf)+fread(buf,1,1<<20,stdin),*p1++:*p1++)
ll read(){
	ll x;bool p=0;
	char ch;
	while(!isdigit(ch=getchar()))if(ch=='-')p=1;
	x=ch-'0';
	while(isdigit(ch=getchar()))x=(x<<1)+(x<<3)+(ch-'0');
	return p?-x:x;
}
void print(ll x){
	if(x<10){
		putchar(x+'0');return;
	}
	print(x/10);
	putchar(x%10+'0');
}
const int N=5e5+5;
int n,q,a[N],x[N],Log2[N];
ll f[N][20],g[N][20],pre[N];// f->to right; g->to left
int LL[N],RR[N];
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++){
		f[i][0]=a[i]-pre[i-1];
		g[i][0]=a[i]+pre[i];
	}
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
			g[j][i]=max(g[j][i-1],g[j+(1<<i-1)][i-1]);
		}
	}
	x[0]=x[1],x[n+1]=x[n];
	while(q--){
		int y;ll b,r;b=read(),y=read(),r=read();
		int pos=upper_bound(x+1,x+n+1,y)-x;
		if(pos>n){print(b);if(q)putchar(' ');continue;}
		r-=x[pos]-y;
		int dir=1;// 0 left; 1 right
		int L=pos-1,R=pos,now=pos,cnt=0;
		LL[0]=L,RR[0]=R;
		while(r>=0){
			if(dir==1){
				if(x[R]-x[now]>r)break;
				r-=x[R]-x[now];now=R;
				for(int i=19;i>=0;i--){
					if(now+(1<<i)>n)continue;
					if(x[now+(1<<i)]-x[now]>r)continue;
					if(b<f[now][i]+pre[now-1])continue;
					r-=x[now+(1<<i)]-x[now];
					b+=pre[now+(1<<i)-1]-pre[R-1];
					R=now+(1<<i);
					now+=(1<<i);
				}
			}else{
				if(x[now]-x[L]>r)break;
				r-=x[now]-x[L];now=L;
				for(int i=19;i>=0;i--){
					if(now-(1<<i)<1)continue;
					if(x[now]-x[now-(1<<i)]>r)continue;
					if(b<g[now-(1<<i)+1][i]-pre[now])continue;
					r-=x[now]-x[now-(1<<i)];
					b+=pre[L]-pre[now-(1<<i)];
					L=now-(1<<i);
					now-=(1<<i);
				}
			}
			if(b>=a[now]){
				b+=a[now];break;
			}else{
				dir^=1;
				if(dir){
					if(r<x[now+1]-x[now])break;
					r-=x[now+1]-x[now],now++;
				}else{
					if(r<x[now]-x[now-1])break;
					r-=x[now]-x[now-1],now--;
				}
			}
			cnt++;
			LL[cnt]=L,RR[cnt]=R;
			if(cnt>=3&&LL[cnt]==LL[cnt-2]&&RR[cnt]==RR[cnt-2])break;
		}
		print(b);
		if(q)putchar(' ');
	}
	putchar('\n');
}
signed main(){
//	time_t bg=clock();
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--)solve();
//	cerr<<"Times: "<<(clock()-bg)*1.0/CLOCKS_PER_SEC<<endl;
    return 0;
}
// I solved T2 LLLLLLLLL(but it has 2 log,i dont sure qwq)
// T1 is very strange, I can't prove my solution.
// wo yao gei T1 xie ge pai zi