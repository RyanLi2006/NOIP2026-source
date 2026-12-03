#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int nouse=1e18;
constexpr int N=6e5+7;
int c,t,n,q,b,y,r,a[N],zb[N],pre[N];
set<int> tmp;
set<array<int,3>> vis;//fx,b,y
inline int getnum(int x){
	return zb[x];
}
inline int getrank(int x){
	return lower_bound(zb+1,zb+1+n,x)-zb;
}
inline int read(){
	char c=getchar();
	int f=1,nm=0;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		nm=(nm<<3)+(nm<<1)+c-'0';
		c=getchar();
	}
	return f*nm;
}
inline void deal(){
	b=read(),y=read(),r=read();
	tmp.clear();
	vis.clear();
	for(int i=1;i<=n;i++) tmp.insert(i);
	if(y>zb[n]){
		printf("%lld",b);
		return;
	}
	r-=getnum(getrank(y))-y;
	y=getrank(y);
	int fx=1;
	while(r>=0){
		if(vis.count({fx,b,y})) break;
		vis.insert({fx,b,y});
		if(tmp.size()==0) break;
		if(b<a[y-1]&&b<a[y]) break;
		if(fx==1){
			while(tmp.size()&&(*tmp.rbegin())>=y){
				if(zb[*tmp.lower_bound(y)]-zb[y]>r){
					r=-1; 
					break; 
				}
				r-=zb[*tmp.lower_bound(y)]-zb[y];
				y=*tmp.lower_bound(y);
				if(b>=a[y]){
					b+=a[y];
					tmp.erase(y);
				}else{
					r-=zb[y]-zb[y-1];
					y--;
					fx=-1;
					break;
				}
			}
		}else{
			while(tmp.size()&&(*tmp.begin())<=y){
				if(zb[y]-zb[*(--tmp.upper_bound(y))]>r){
					r=-1;
					break;
				}
				r-=zb[y]-zb[*(--tmp.upper_bound(y))];
				y=*(--tmp.upper_bound(y));
				if(b>=a[y]){
					b+=a[y];
					tmp.erase(y);
				}else{
					r-=zb[y+1]-zb[y];
					y++;
					fx=1;
					break;
				}
			}
		}
		if(fx==1&&tmp.size()&&(*tmp.rbegin())<y) break;
		if(fx==-1&&tmp.size()&&(*tmp.begin())>y) break;
	}
	printf("%lld",b);
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)zb[i]=read();
	while(q--){
		deal();
		if(q!=0) printf(" ");
	}
	printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--) solve();
    return 0;
}

