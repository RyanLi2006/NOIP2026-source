#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,n,q,b,y,r;
struct node{
	ll x,a,id;
} mon[500010],t[500010],s[500010];
ll f[21][500010],g[21][500010],lg[500010],sum[500010];
bool operator<(node aa,node bb){
	return aa.x<bb.x;
}
inline ll read(){
	ll res=0ll,neg=1ll;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') neg=-1ll;
		ch=getchar();
	}
	while(isdigit(ch)) res=res*10ll+ch-'0',ch=getchar();
	return res*neg;
}
set<node> pos; 
inline ll rightm(int l,int r){
	int len=r-l+1;
	return max(f[lg[len]][l],f[lg[len]][r-(1<<lg[len])+1]);
}
inline ll leftm(int l,int r){
	int len=r-l+1;
	return max(g[lg[len]][l],g[lg[len]][r-(1<<lg[len])+1]);
}
inline int move_next(ll num,int lst,int nxt,int op){
	if(op==1){
		num-=t[lst].a;
		if(nxt==n+1) return n+1;
		int l=nxt,r=n,res=nxt;
		while(l<=r){
			int mid=(l+r)>>1;
			if(rightm(nxt,mid)>num){
				res=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
		if(rightm(nxt,n)<=num) return n+1;
		return res;
	}
	else{
		num-=s[nxt].a;
		if(!lst) return 0;
		int l=1,r=lst,res=lst;
		while(l<=r){
			int mid=(l+r)>>1;
			if(leftm(mid,lst)>num){
				res=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		if(leftm(1,lst)<=num) return 0;
		return res;
	}
}
inline void forever(ll now,ll num,int lim,ll r,int op){
	if(op==1){
		auto it=pos.upper_bound((node){now+r,num,0});
		if(it==pos.begin()) return ;
		if(it==pos.end()){
			b+=sum[n]-sum[lim-1];
			return ;
		}
		it--;
		int id=(it->id);
		if(id>=lim) b+=sum[id]-sum[lim-1];
		return ;
	}
	if(op==-1){
		auto it=pos.lower_bound((node){now-r,num,0});
		if(it==pos.end()) return ;
		int id=(it->id);
		if(id<=lim) b+=sum[lim]-sum[id-1];
		return ;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	C=read(),T=read();
	clock_t st=clock();
	while(T--){
		n=read(),q=read();
		pos.clear();
		for(int i=1;i<=n;i++) mon[i].a=read(),mon[i].id=i,sum[i]=sum[i-1]+mon[i].a;
		for(int i=1;i<=n;i++) mon[i].x=read(),pos.insert(mon[i]);
		for(int i=1;i<=n;i++){
			t[i].x=mon[i].x;
			t[i].a=t[i-1].a+mon[i].a;
		}
		s[n+1].a=0;
		for(int i=n;i>=1;i--){
			s[i].x=mon[i].x;
			s[i].a=s[i+1].a+mon[i].a;
		}
		for(int i=1;i<=n;i++){
			f[0][i]=2*mon[i].a-t[i].a,g[0][i]=2*mon[i].a-s[i].a;
		}
		lg[0]=-1;
		for(int i=1;i<=n;i++) lg[i]=lg[i>>1]+1;
		for(int j=1;j<=lg[n];j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
				g[j][i]=max(g[j-1][i],g[j-1][i+(1<<(j-1))]);
			}
		}
		while(q--){
			b=read(),y=read(),r=read();
			int lst=0,nxt=n+1;
			auto it=pos.lower_bound((node){y,b,0});
			if(it!=pos.end()) nxt=(it->id); 
			if(it!=pos.begin()){
				it--;
				lst=(it->id);
			}
			int dir=1;
			while(r>0&&b+sum[nxt-1]-sum[lst]>=min(mon[nxt].a,mon[lst].a)){
				if(dir==1){
					int x=move_next(b,lst,nxt,dir);
					if(x==n+1||abs(mon[x].x-y)>r){
						forever(y,b,nxt,r,dir);
						break;
					}
					nxt=x;
					if(2ll*abs(mon[x].x-y)>=r) break;
					r-=2ll*abs(mon[x].x-y);
				}
				if(dir==-1){
					int x=move_next(b,lst,nxt,dir);
					if(x==0||abs(mon[x].x-y)>r){
						forever(y,b,lst,r,dir);
						break;
					}
					lst=x;
					if(2*abs(mon[x].x-y)>=r) break;
					r-=2*abs(mon[x].x-y);
				}
				dir*=-1;
			}
			cout<<b+sum[nxt-1]-sum[lst];
			if(q>0) cout<<" "; 
		}
		cout<<"\n";
	}
//	clock_t en=clock();
//	cout<<'\n';
//	cout<<1.0*(en-st)/CLOCKS_PER_SEC;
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

3 1
17 12 100 4

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

0 1
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000

0 1
6 6
8 2 1 1 1 1
-6 -4 -2 0 2 4
6 5 1
6 5 1
6 5 2
5 5 1000
6 5 1000
7 5 1000

0 1
6 6
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000

0 1 
1 6
1
0
1 -1000 999
1 -1000 1000
1 -1001 1000
1 -1000 1000
1 -1000 1000
2 -1000 1000
1 2 1 2 2 3 

*/
