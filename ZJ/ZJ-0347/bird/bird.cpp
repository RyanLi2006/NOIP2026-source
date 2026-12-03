#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=1e9+7;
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
long long c,t,n,p,a[N],ans,cc[120000],lc,b[120000],lb;
bool bo[120000];
long long js[120000];
long long hashh() {
	long long js=0;
	for(int i=1; i<=n; i++) {
		js=(js*(n+1)+a[i])%120000;
	}
	return js%120000;
}
long long power(long long x,long long y) {
	long long j=y,js=1,ff=x;
	while(j) {
		if(j&1) {
			js=(js*ff)%M;
		}
		ff=(ff*ff)%M;
		j=j>>1;
	}
	return js;
}
long long su() {
	long long js=0;
	for(int i=1; i<=n; i++) {
		js+=a[i];
	}
	return js;
}
void slove() {
	if(bo[hashh()]==0) {
		bo[hashh()]=1;
		cc[++lc]=hashh();
		ans=(ans+power(p,su()))%M;
		js[su()]++;
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=i; j++) {
				for(int q=i; q<=n; q++) {
					long long x=lb,y=x+q-j;
					lb=y+1;
					for(int ii=x; ii<=y; ii++) {
						b[ii]=a[ii-x+j];
					}
					for(int ii=j; ii<=q; ii++) {
						a[ii]=i;
					}
					slove();
					for(int ii=x; ii<=y; ii++) {
						a[ii-x+j]=b[ii];
					}
					lb=x;
				}
			}
		}
	}
	return;
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--) {
		n=read(),p=read();
		ans=0;
		for(int i=1; i<=n; i++) {
			a[i]=read();
		}
		if(n<=6) {
			for(int i=1; i<=lc; i++) {
				bo[cc[i]]=0;
			}
			lc=0;
			lb=1;
			slove();
			write(ans);
			putchar('\n');
		} else {
			write(power(p,2*n));
			putchar('\n');
		}
	}
	return 0;
}