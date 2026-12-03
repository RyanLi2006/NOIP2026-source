#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N];
int c[N];
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int id,t;
	id=read(),t=read();
	while(t--){
		int n,q;
		n=read(),q=read();
		for(int i=0;i<n;i++){
			a[i]=read();
		}
		c[0]=0;
		for(int i=0;i<n;i++){
			x[i]=read();
			if(i){
				c[i]=c[i-1]+x[i]-x[i-1];
			}
		}
		while(q--){
			int b,y,r;
			b=read(),y=read(),r=read();
			if(y>x[n-1]){
				write(b);
				putchar(' ');
				continue;
			}
			int s=lower_bound(x,x+n,y)-x;
			int left=s-1,right=s;
			r-=x[s]-y;
			int now=s;
			bool f=1;
			int ff=0;
			while(r>=0){
				if(b>=a[now]){
					ff=0;
					b+=a[now];
					if(f){
						right++;
						if(right>=n){
							break;
						}
						r-=c[right]-c[now];
						now++;
					}else{
						left--;
						if(left<0){
							break;
						}
						r-=c[now]-c[left];
						now--;
					}
				}else{
					f^=1;
					ff++;
					if(ff==2){
						break;
					}
					if((!f&&left<0)||(f&&right>=n)){
						break;
					}
					r-=c[right]-c[left];
					if(now==right){
						now=left;
					}else{
						now=right;
					}
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
