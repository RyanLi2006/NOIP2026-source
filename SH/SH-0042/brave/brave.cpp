#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],qa[500010],x[500010],b,y,r,maxg;
char s[50];

long long read(){
	long long nc=0;
	bool fl=0;
	char ch=getchar();
	if(ch=='-'){
		fl=1;
		ch=getchar();
	}
	nc=ch-'0';
	ch=getchar();
	while(ch>='0'&&ch<='9'){
		nc*=10;
		nc+=ch-'0';
		ch=getchar();
	}
	return fl ? -nc : nc;
}

void otpt(long long x){
	int tot=0;
	while(x){
		s[++tot]=(x%10)+'0';
		x/=10;
	}
	for(int i=tot;i>=1;i--) putchar(s[i]);
}

void solve(){
	n=read();q=read();maxg=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		maxg=max(maxg,a[i]);
		qa[i]=qa[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=0;i<q;i++){
		b=read();y=read();r=read();
		long long nr=upper_bound(x+1,x+n+1,y)-x,nq=1,nb=0;
		long long nl=nr-1;
		r-=x[nr]-y;
		while(nb<2&&nl>=1&&nr<=n&&r>=0&&b<maxg){
			if(nq){
				if(a[nr]>b){
					nb++;
					nq=0;
					r-=x[nr]-x[nl];	
				}
				else{
					nb=0;
					b+=a[nr++];
					r-=x[nr]-x[nr-1];
				}
			}
			else{
				if(a[nl]>b){
					nb++;
					nq=1;
					r-=x[nr]-x[nl];	
				}
				else{
					nb=0;
					b+=a[nl--];
					r-=x[nl+1]-x[nl];
				}
			}
		}
		if(nb>=2||r<0){
			otpt(b);
			putchar(' ');
			continue;
		}
		if(b>=maxg){
			if(nq){
				if(nr>n){
					otpt(b);
					putchar(' ');
					continue;
				}
				int nt=upper_bound(x+1,x+n+1,x[nr]+r)-x;
				b+=qa[nt-1]-qa[nr-1];
				otpt(b);
				putchar(' ');
				continue;
			}
			else{
				if(!nl){
					otpt(b);
					putchar(' ');
					continue;
				}
				int nt=lower_bound(x+1,x+n+1,x[nl]-r)-x;
				b+=qa[nl]-qa[nt-1];
				otpt(b);
				putchar(' ');
				continue;
			}
		}
		if(!nl){
			if(!nq){
				otpt(b);
				putchar(' ');
				continue;
			}
			while(nr<=n&&r>=0&&b>=a[nr]){
				b+=a[nr];
				nr++;
				r-=x[nr]-x[nr-1];
			}
			otpt(b);
			putchar(' ');
			continue;
		}
		if(nq){
			otpt(b);
			putchar(' ');
			continue;
		}
		while(nl>=1&&r>=0&&b>=a[nl]){
			b+=a[nl];
			nl--;
			r-=x[nl+1]-x[nl];
		}
		otpt(b);
		putchar(' ');
	}
	puts("");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--) solve();
	return 0;
}
