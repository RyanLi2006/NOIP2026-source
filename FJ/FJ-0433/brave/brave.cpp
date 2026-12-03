#include<bits/stdc++.h>
using namespace std;
struct node{
	long long a,x,f;
}a[500005];
long long read(){
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void out(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10) putchar(x+'0');
	else{
		out(x/10);
		putchar(x%10+'0');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read(),id=1;
		for(int i=1;i<=n;i++) a[i].a=read();
		for(int i=1;i<=n;i++){
			a[i].x=read();
			if(i>1) 
				if(a[i].x>=0&&a[i-1].x<0) id=i;
		}
		for(int i=1;i<=q;i++){
			long long b=read(),y=read(),r=read(),z,cnt=1,tot=0,f=1;
			if(y>a[n].x){
				out(b);
				putchar(' ');
				continue;
			}
			if(a[1].x>y){
				cnt=1;
				z=a[1].x;
			}
			else{
				if(y>=0){
					for(int i=id;i<=n;i++)
						if(a[i].x>=y){
							cnt=i;
							z=a[i].x;
							break;
						}
				}
				else{
					for(int i=1;i<id;i++)
						if(a[i].x>=y){
							cnt=i;
							z=a[i].x;
							break;
						}
				}
			}
			while(r>=0&&tot<=n&&cnt>=1&&cnt<=n){
				long long s=abs(z-y);
				if(r-s>=0) r-=s;
				else break;
				y=z;
				int ff=0;
				if(b>=a[cnt].a){
					b+=a[cnt].a;
					a[cnt].f=1;
					tot++;
				}
				else{
					f=-f;
					ff=1;
				}
				if(f>0){
					cnt++;
					while(a[cnt].f!=0) cnt++;
					z=a[cnt].x;
				}
				else{
					cnt--;
					while(a[cnt].f!=0) cnt--;
					z=a[cnt].x;
				}
				if(b<a[cnt].x&&ff==1) break;
			}
			out(b);
			putchar(' ');
		}
		putchar('\n');
		for(int i=1;i<=n;i++){
			a[i].a=0;
			a[i].x=0;
			a[i].f=0;
		}
	}
	return 0;
}

