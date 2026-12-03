#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
struct Query{
	int id;
	ll x,b,t;
}qs[N];
int sid,T,n,q,nxt[N],lst[N],st[N],ml,mr,l[N],r[N];
ll a[N],idx[N],sum[N],ans[N];
char OUT[30];
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())
		if(ch=='-')f=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
	return x*f;
}
inline void write(ll x,char ch){
	int c=0;
	if(!x)OUT[++c]='0';
	while(x)OUT[++c]=x%10+'0',x/=10;
	while(c)putchar(OUT[c--]);
	putchar(ch);
}
inline void init(int x){
	ml=mr=0;
	for(int i=x+1;i<=n;i=nxt[i])r[++mr]=i;
	for(int i=x;i;i=lst[i])l[++ml]=i;
	l[ml+1]=0,r[mr+1]=n+1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	sid=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;++i)a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;++i)idx[i]=read();
		for(int i=1;i<=q;++i)qs[i].b=read(),qs[i].x=read(),qs[i].t=read(),qs[i].id=i;
		sort(qs+1,qs+q+1,[](Query x,Query y){return x.x<y.x;});
		a[0]=a[n+1]=idx[n+1]=1e18,idx[0]=-1e18,st[0]=0;
		for(int i=1,h=0;i<=n;++i){
			while(h&&a[st[h]]<=a[i])h--;
			int l=0,r=h;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(a[st[mid]]>a[i]*2)l=mid;
				else r=mid-1;
			}
			lst[i]=st[l],st[++h]=i;
		}
		st[0]=n+1;
		for(int i=n,h=0;i;--i){
			while(h&&a[st[h]]<=a[i])h--;
			int l=0,r=h;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(a[st[mid]]>a[i]*2)l=mid;
				else r=mid-1;
			}
			nxt[i]=st[l],st[++h]=i;
		}
		for(int k=0,i=1;k<=n;++k){
			init(k);
			while(i<=q&&qs[i].x<idx[k+1]){
				ll tim=qs[i].t,att=qs[i].b,now=qs[i].x;
				int x=1,y=1,dir=1;
				bool flag=0;
				while(1){
//					cout<<"  "<<k<<" "<<idx[k+1]<<' '<<i<<' '<<now<<' '<<att<<endl;
					if(dir){
						if(idx[r[y]]-now>tim)break;
						if(a[r[y]]>att){
							if(flag)break;
							flag=1,tim-=idx[r[y]]-now,now=idx[r[y]],dir^=1;
							continue;
						}
						flag=0;
						if(idx[r[y+1]]-now>tim){
							now+=tim;
							int id=upper_bound(idx+r[y],idx+r[y+1],now)-idx-1;
							att+=sum[id]-sum[r[y]-1];
							break;
						}
						tim-=idx[r[y+1]]-now,now=idx[r[y+1]],att+=sum[r[y+1]-1]-sum[r[y]-1],y++;
					}else{
						if(now-idx[l[x]]>tim)break;
						if(a[l[x]]>att){
							if(flag)break;
							flag=1,tim-=now-idx[l[x]],now=idx[l[x]],dir^=1;
							continue;
						}
						flag=0;
						if(now-idx[l[x+1]]>tim){
							now-=tim;
							int id=lower_bound(idx+l[x+1]+1,idx+l[x]+1,now)-idx;
							att+=sum[l[x]]-sum[id-1];
							break;
						}
						tim-=now-idx[l[x+1]],now=idx[l[x+1]],att+=sum[l[x]]-sum[l[x+1]],x++;
					}
				}
				ans[qs[i].id]=att,i++;
			}
		}
		for(int i=1;i<=q;++i)write(ans[i],' ');
		puts("");
	}
	return 0;
} 

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
