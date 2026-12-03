#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int f=1,x=0;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int c,t,n,q,y,pos,dis,fx,nxt[500005],pre[500005];
long long r,b;
struct node{
	int at,lc;
}a[500005];
bool cmp(node k1,node k2){
	return k1.lc<k2.lc;
}
int get(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)/2;
		if(a[mid].lc>y) r=mid;
		else l=mid;
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i].at=read();
			nxt[i]=i+1;pre[i]=i-1;
		} 
		for(int i=1;i<=n;i++) a[i].lc=read();
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=q;i++){
			b=read(),y=read(),r=read();
			for(int i=1;i<=n;i++){
				nxt[i]=i+1;pre[i]=i-1;
			}
			pos=get(y);
			int now=y;fx=1;
			while(r>=0){
				if(pos>n) break;
				if(fx==0&&pos==0) break;
				if(fx){
					if(b<a[pos].at&&b<a[pre[pos]].at) break;
					dis=a[pos].lc-now;
					if(r-dis<0) break;
					r-=dis;now=a[pos].lc;
					if(b>=a[pos].at){
						b+=a[pos].at;
						nxt[pre[pos]]=nxt[pos];
						pre[nxt[pos]]=pre[pos];
						pos=nxt[pos];
					 }
					else{
						fx=0;pos=pre[pos];
					} 
				}
				else{
					dis=now-a[pos].lc;
					if(r-dis<0) break;
					r-=dis;now=a[pos].lc;
					if(b>=a[pos].at){
						b+=a[pos].at;
						nxt[pre[pos]]=nxt[pos];
						pre[nxt[pos]]=pre[pos];
						pos=pre[pos];
					}
					else{
						fx=1;pos=nxt[pos];
					}
				}
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}
