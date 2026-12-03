#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c&15),c=getchar();
	return x*f;
}
void write(int x){
	if(x>=10)write(x/10);
	putchar(x%10+48);
}
int a[N],pos[N],pre[N],lst[N],nxt[N],stk[N],top;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int tes=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)pos[i]=read();
		a[0]=a[n+1]=(int)(1e18);
		pos[0]=-(int)(1e18),pos[n+1]=(int)(1e18);
		top=0,stk[0]=0;
		for(int i=1;i<=n;i++){
			while(top&&a[stk[top]]<=a[i])top--;
			int l=0,r=top;lst[i]=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[stk[mid]]>=2*a[i])l=mid+1,lst[i]=stk[mid];
				else r=mid-1;
			}
			stk[++top]=i;
		}
		top=0,stk[0]=n+1;
		for(int i=n;i>=1;i--){
			while(top&&a[stk[top]]<=a[i])top--;
			int l=0,r=top;nxt[i]=n+1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[stk[mid]]>=2*a[i])l=mid+1,nxt[i]=stk[mid];
				else r=mid-1;
			}
			stk[++top]=i;
		}
		while(q--){
			int b=read(),x=read(),tim=read();
			int ttt=upper_bound(pos,pos+n+2,x)-pos;
			int lb=ttt-1,rb=ttt,dir=1;
			while(1){
				if(dir==1){
					if(pos[rb]-x>tim)break;
					tim-=pos[rb]-x,x=pos[rb];
					if(b+pre[rb-1]-pre[lb]>=a[rb]){
						int tt=min(nxt[rb]-1,upper_bound(pos,pos+n+2,x+tim)-pos-1);
						tim-=pos[tt]-x;
						x=pos[tt];
						rb=tt+1;
						continue;
					}
					else if(b+pre[rb-1]-pre[lb]<a[lb])break;
					else dir=0;
				}
				else{
					if(x-pos[lb]>tim)break;
					tim-=x-pos[lb],x=pos[lb];
					if(b+pre[rb-1]-pre[lb]>=a[lb]){
						int tt=max(lst[lb]+1,lower_bound(pos,pos+n+2,x-tim)-pos);
						tim-=x-pos[tt];
						x=pos[tt];
						lb=tt-1;
						continue;
					}
					else if(b+pre[rb-1]-pre[lb]<a[rb])break;
					else dir=1;
				}
			}
			write(b+pre[rb-1]-pre[lb]),putchar(' ');
		}
		puts("");
	}
}
