#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+ch-'0',ch=getchar();
	return ret*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,q;
int a[N];
int pos[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)pos[i]=read();
		while(q--){
			int d=read(),p=read(),len=read();
			if(p>pos[n]){write(d);putchar(' ');continue;}
			int dir=1,L,R,now;
			if(p<pos[1])L=0,R=1,now=1;
			else for(int i=n;i>=1;i--)if(pos[i]>=p)L=i-1,R=i;
			len-=abs(p-pos[R]);now=R;
			if(len<0){write(d);putchar(' ');continue;}
			if(d>=a[now])d+=a[now],R++;else dir=-1;
			int tot=0;
			while(1){
				tot++;
				if(tot>=n+2)break;
				if(len<=0)break;
				if(dir==1){
					if(R==n+1)break;
					len-=abs(pos[now]-pos[R]);
					if(len<0)break;
					now=R;
					if(d>=a[R])d+=a[R],R++;
					else dir=-1;
				}else{
					if(L==0)break;
					len-=abs(pos[now]-pos[L]);
					if(len<0)break;
					now=L;
					if(d>=a[L])d+=a[L],L--;
					else dir=1;
				}
			}
			write(d);putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
