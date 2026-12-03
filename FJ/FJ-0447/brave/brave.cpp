#include <bits/stdc++.h>
using namespace std;
typedef long long dll;

dll inline read(){
	dll x=0; bool neg=false;
	char ch=getchar();
	while((ch!='-')&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') neg=true,ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return (neg? -x:x);
}

const int maxn=5e5+10;
dll c,t,n,q,b,y,r,fax;
dll a[maxn],x[maxn],vis[maxn];
dll clear[maxn];
int clear_cnt;

int have(dll index){
	int lx=1; int rx=n;
	while(lx<rx){
		int midx=(lx+rx)>>1;
		if(index<x[midx]){
			rx=midx;
		}else if(index>x[midx]){
			lx=midx;
		}else {
			lx=midx;
			break;
		}
	}
	return lx;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;++i) a[i]=read();
		for(int i=1;i<=n;++i) x[i]=read();
		
			while(q--){
				b=read(),y=read(),r=read();
				fax=1; clear_cnt=0;
				for(int tim=1;tim<=r;++tim){
					y+=fax;
				
					int index=have(y);
					if(x[index]==y&& (!vis[index])){
						if(b>=a[y]){
							b+=a[y];
							vis[index]=true;
							clear[++clear_cnt]=index;
							continue;
						}else{
							fax*=-1;
						}
					}
					
				}
				printf("%lld\n",b);
				for(int i=1;i<=clear_cnt;++i)
					vis[clear[i]]=false;
			}
	}
	
	
	return 0;
}















