#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
long long read() {
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
void write(long long x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) {
		write(x/10);
	}
	putchar('0'+x%10);
	return;
}
long long c,t,ans,n,q;
long long a[N],b[N],w[N],cc[N],lc;
long long head[N],l;
bool bo[N];
struct node {
	long long next,bh;
} edge[2*N];
void add(long long x,long long y) {
	edge[++l].bh=y;
	edge[l].next=head[x];
	head[x]=l;
	return;
}
long long su(long long x) {
	long long js=0;
	for(int i=head[x]; i; i=edge[i].next) {
		if(bo[edge[i].bh]==0) js++;
	}
	return js;
}
long long ww(long long x) {
	lc=0;
	for(int i=head[x]; i; i=edge[i].next) {
		if(bo[edge[i].bh]==1)
			cc[++lc]=w[edge[i].bh];
	}
	if(lc==0) return min(a[x],b[x]);
	if(lc==1) return min(a[x]+cc[lc],b[x]);
	sort(cc+1,cc+1+lc);
	return min(a[x]+cc[lc]+cc[lc-1],b[x]);
}
long long slovee(long long x) {
	bool boo=1;
	long long js=2e16;
	for(int i=1; i<=n; i++) {
		if(bo[i]==0&&su(i)<=1) {
			boo=0;
			bool jsbo=bo[i];
			long long xx=w[i];
			w[i]=ww(i);
			bo[i]=1;
			js=min(js,slovee(max(x,w[i])));
			bo[i]=jsbo;
			w[i]=xx;
		}
	}
	if(boo) {
		return x;
	}
	return js;
}
void slove(long long x,long long y,long long z) {
	if(x==0&&y==0) {
		bool boo=bo[z];
		long long js=w[z];
		bo[z]=1;
		w[z]=0;
		ans=min(ans,slovee(0));
		w[z]=js;
		bo[z]=boo;
		return;
	}
	if(x>=1) {
		for(int i=head[z]; i; i=edge[i].next) {
			bool boo=bo[z];
			long long js=w[z];
			bo[z]=1;
			w[z]=0;
			slove(x-1,y,edge[i].bh);
			w[z]=js;
			bo[z]=boo;
		}
	}
	if(y>=1) {
		for(int i=1; i<=n; i++) {
			if(i!=z) {
				bool boo=bo[z];
				long long js=w[z];
				bo[z]=1;
				w[z]=0;
				slove(x,y-1,i);
				w[z]=js;
				bo[z]=boo;
			}
		}
	}
	return;
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--) {
		n=read(),q=read();
		for(int i=1; i<=n; i++) {
			a[i]=read();
			b[i]=read();
		}
		l=0;
		for(int i=1; i<n; i++) {
			long long x=read(),y=read();
			add(x,y);
			add(y,x);
		}
		while(q--) {
			ans=2e16;
			long long x=read(),y=read();
			if(n<=30) {
				for(int i=1; i<=n; i++) {
					slove(x,y,i);
				}
				write(ans);
				putchar(' ');
			} else {
				write(0);
				putchar(' ');
			}
		}
	}
	return 0;
}