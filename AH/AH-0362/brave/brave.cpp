#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],b[N];
int read(){
	int ans=0,k=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*k;
}
void write(int x){
	if(x>=10) write(x/10);
	putchar((x%10)+'0');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) b[i]=read();
		while(q--){
			int x=read(),y=read(),tim=read();
			bool pd=true;
			int l;
			int r=lower_bound(b+1,b+n+1,y)-b;
			if(b[r]!=y){
				l=r-1;
				tim-=b[r]-y;
				if(tim<0){
					write(x);
					putchar(' ');
					continue;
				}
			}
			else{
				if(a[r]<=x) x+=a[r],r++;
				else pd=false,tim-=y-b[--l];
				if(tim<0){
					write(x);
					putchar(' ');
					continue;
				}
			}
			while(true){
				if((l<=0&&!pd)||(r>n&&pd)||(a[l]>x&&a[r]>x)){
					write(x);
					putchar(' ');
					break;
				}
				if(pd){
					if(a[r]<=x) x+=a[r],tim-=b[r+1]-b[r],r++;
					else pd=false,tim-=b[r]-b[l-1],x+=a[l],l--;
				}
				else{
					if(a[l]<=x) x+=a[l],tim-=b[l]-b[l-1],l--;
					else pd=true,tim-=b[r+1]-b[l],x+=a[r],r++;
				}
				if(tim<0){
					write(x);
					putchar(' ');
					break;
				}
			}
		}
		puts("");
	}
	return 0;
}
