#include<bits/stdc++.h>
#define N 500005
#define int long long
using namespace std;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int c,T,n,q;
int a[N],x[N],sum[N],f[N];
struct node{
	int pos,val;
};
bool operator<(const node &PP,const node &QQ){
	return PP.pos<QQ.pos;
}
set<node>s1,s;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		s1.clear();
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		sum[0]=0;
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			f[i]=a[i]-sum[i-1];
		}
		for(int i=1;i<=n;i++){
			f[i]=max(f[i],f[i-1]);
		}
		for(int i=1;i<=n;i++){
			s1.insert({x[i],a[i]});
		}
		for(int i=1;i<=q;i++){
			int cnt=0;
			int b=read(),Y=read(),r=read();
			if(Y<x[1]){
				int pos1=upper_bound(x+1,x+n+1,r+Y)-x-1;
				int pos2=upper_bound(f+1,f+n+1,b)-f-1;
				int pos=min(pos1,pos2);
				if(pos<=n)cout<<sum[pos]+b<<" ";
				else cout<<sum[n]+b<<" ";
				continue;
			}
			s=s1;
			int tt=r,dir=1;
			while(tt){
				if(dir==1){
					if((*s.end()).pos<=Y)break;
					auto nxtit=s.upper_bound({Y,0});
					node nxt=(*nxtit);
					if(nxt.pos<=Y)break;
					tt-=nxt.pos-Y;
					if(tt<0)break;
					Y=nxt.pos;
					if(b>=nxt.val){
						b+=nxt.val;
						s.erase(nxtit);
						++cnt;
					}
					else{
						if(nxtit==s.begin())break;
						--nxtit;
						node tmp=(*nxtit);
						if(b<tmp.val)break;
						dir=-1;
					}
				}
				else{
					if((*s.begin()).pos>=Y)break;
					auto nxtit=s.lower_bound({Y,0});
					--nxtit;
					node nxt=(*nxtit);
					if(nxt.pos>=Y)break;
					tt-=Y-nxt.pos;
					if(tt<0)break;
					Y=nxt.pos;
					if(b>=nxt.val){
						b+=nxt.val;
						s.erase(nxtit);
						++cnt;
					}
					else{
						if(nxtit==s.end())break;
						++nxtit;
						node tmp=(*nxtit);
						if(b<tmp.val)break;
						dir=1;
					}
				}
				if(cnt>=n)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
14786776 235185824 80827376 155042834 857050515 579285445
-51339793 -51339776 -51339763 -51339747 -51339739 -51339737
315772119 -51339741 311
229706267 -51339784 363
61298069 -51339753 408
475357801 -51339719 504
710252010 -51339781 160
12414916 -51339742 775



*/
