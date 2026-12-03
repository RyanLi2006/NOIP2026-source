#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,T,n,q,a[500005],b[500005],pre[500005],st1[500005][25],st2[500005][25];
inline int read(){
	int res=0,f=0;
	char c=getchar();
	while(c<=32)c=getchar();
	if(c=='-')f=1,c=getchar();
	while(c>=48&&c<=57){
		res=(res<<3)+(res<<1)+(c^48);
		c=getchar();
	}
	if(f)res=-res;
	return res;
}
inline void write(int x){
	if(x<=9)putchar(x^48);
	else write(x/10),putchar((x%10)^48);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)b[i]=read();
		for(int i=1;i<=n;i++){
			st1[i][0]=a[i]-pre[i-1];
			st2[i][0]=a[i]-pre[n]+pre[i];
		}
		for(int j=1;j<=20;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
			}
		}
		while(q--){
			int x=read(),p=read(),t=read(),h=1,fp,last,l,r,b1=0,b2=0;
			if(p>b[n]){
				write(x);
				putchar(' ');
				continue;
			}
			fp=p;
			p=lower_bound(b+1,b+n+1,p)-b;
			t-=(b[p]-fp);
			if(t>=0&&x>=a[p])x+=a[p],l=r=p;
			else if(t>=0&&x>=a[p-1]){
				l=r=p-1;
				h=-h;
				t-=(b[p]-b[p-1]);
				p--;
				if(t>=0)x+=a[p];
			}else t=-1;
			b[n+1]=b[n];
			b[0]=b[1];
			while(t>=0){
				last=p;
				if(h==1){
					p=r;
					p++;
					for(int i=20;i>=0;i--){
						if(p+(1<<i)-1<=n&&t>=b[p+(1<<i)-1]-b[last]&&st1[p][i]+pre[r]<=x)p+=(1<<i);
					}
					p--;
					int tx=x;
					x+=pre[p]-pre[r];
					if(p==n||st1[p+1][0]+pre[r]<=tx&&t<b[p+1]-b[last])break;
					if(r==p)b1=1;
					r=p;
					t-=(b[p+1]*2-b[p]-b[last]);
				}else{
					p=l;
					p--;
					for(int i=20;i>=0;i--){
						if(p-(1<<i)+1>=1&&t>=b[last]-b[p-(1<<i)+1]&&st2[p-(1<<i)+1][i]+pre[n]-pre[l-1]<=x)p-=(1<<i);
					}
					p++;
					int tx=x;
					x+=pre[l-1]-pre[p-1];
					if(p==1||st2[p-1][0]+pre[n]-pre[l-1]<=tx&&t<b[last]-b[p-1])break;
					if(l==p)b2=1;
					l=p;
					t-=(b[last]+b[p]-b[p-1]*2);
				}
				if(b1&&b2)break;
				h=-h;
			}
			write(x);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
