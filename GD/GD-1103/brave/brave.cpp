#include <bits/stdc++.h>
using namespace std ;
namespace LIXUEAN{
	typedef long long ll ;
	typedef pair<ll,ll> Pir ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	#define fir         first
	#define sec         second
	#define lg2(x)       (63 - __builtin_clzll(x))
	//1000ms 1024M
	const ll T = 1e5 + 5,N = 5e5 + 5,Q = 5e5 + 5 ;
	const ll SN = 6e5 + 5,SQ = 6e5 + 5,AI = 1e9 + 5,ABS_XI = 1e9 + 5,RJ = 1e15 + 5 ;
	const ll PN = 19,oo = 1e18 ;
	
	const ll BS = 0xfffff ;
	char buf[BS],*ps = buf,*pt = buf ;
	inline char GC(){
		if(ps == pt)
			pt = (ps = buf) + fread(buf,sizeof(char),BS,stdin) ;
		return *(ps ++) ;
	}
	void read(ll &x){
		bool neg = false ;
		char ch = GC() ;
		while(ch > '9' || ch < '0')
			neg |= bool(ch == '-'),ch = GC() ;
		x = (ch ^ '0'),ch = GC() ;
		while(ch >= '0' && ch <= '9')
			x = (x << 1) + (x << 3) + (ch ^ '0'),ch = GC() ;
		if(neg)x = -x ;
		return ;
	}
	
	ll cid,n,q,a[N],asum[N],x[N],b[N],c[N],bmax[N][PN + 1],cmax[N][PN + 1] ;
	//如果要改成 int 的话需要把 lg2(x),oo 改掉 
	inline ll ask(ll l,ll r,ll st[N][PN + 1]){
		if(l > r)return -oo ;
		ll k = lg2(r - l + 1) ;
		return max(st[l][k],st[r - (1ll << k) + 1][k]) ;
	}
	void Main(){
		read(n),read(q) ;
		For(i,1,n)read(a[i]),asum[i] = asum[i - 1] + a[i] ;
		For(i,1,n)read(x[i]) ;
		
		x[0] = -oo,x[n + 1] = oo ;
		
		For(i,1,n)bmax[i][0] = a[i] - asum[i - 1] ;
		RFor(i,n,1)cmax[i][0] = a[i] - (asum[n] - asum[i]) ;
		ll pn = log2(n) ;
		For(i,1,pn)
			For(j,1,n - (1ll << i) + 1)
				bmax[j][i] = max(bmax[j][i - 1],bmax[j + (1ll << (i - 1))][i - 1]),
				cmax[j][i] = max(cmax[j][i - 1],cmax[j + (1ll << (i - 1))][i - 1]) ;
		ll now = 0,pos = 0,tim = 0 ;
		For(gid,1,q){
			read(now),read(pos),read(tim) ;
			ll tmp_pos = upper_bound(x + 1,x + n + 1,pos) - x ;
			//尝试不维护 pos 
			ll lef = tmp_pos,rig = tmp_pos - 1 ;
			tim -= x[rig + 1] - pos ;
			while(tim >= 0){//注意 tim=0 仍然可以打怪 
				bool fail = true ;
				ll l = rig + 1,r = n,new_r = rig,new_l = lef ;
				while(l <= r){
					ll mid = (l + r) >> 1 ;
					ll res = ask(rig + 1,mid,bmax) ;
					if(tim >= x[mid] - x[rig + 1] && res + asum[rig] <= now)
						new_r = mid,l = mid + 1 ;
					else r = mid - 1 ;
				}
				if(new_r != rig){
					tim -= x[new_r + 1] - x[rig + 1] ;
					fail = false ;
					now += asum[new_r] - asum[rig] ;
					rig = new_r ;
				}
				tim -= x[rig + 1] - x[lef - 1] ;
				
				if(rig == n || tim < 0)break ;
				//注意 tim=0 仍然可以打怪 
				
				l = 1,r = lef - 1 ;
				while(l <= r){
					ll mid = (l + r) >> 1 ;
					ll res = ask(mid,lef - 1,cmax) ;
					if(tim >= x[lef - 1] - x[mid] && res + (asum[n] - asum[lef - 1]) <= now)
						new_l = mid,r = mid - 1 ;
					else l = mid + 1 ;
				}
				if(new_l != lef){
					tim -= x[lef - 1] - x[new_l - 1] ;
					fail = false ;
					now += asum[lef - 1] - asum[new_l - 1] ;
					lef = new_l ;
				}
				tim -= x[rig + 1] - x[lef - 1] ;
				
				if(lef == 1 || tim < 0)break ;
				if(fail)break ;
			}
			cout << now << " \n"[gid == q] ;
		}
		return ;
	}
}
int main(){
	//使用快读，关掉 
	freopen("brave.in","r",stdin) ;
	freopen("brave.out","w",stdout) ;
	long long _ = 1 ;
	LIXUEAN::read(LIXUEAN::cid) ;
	LIXUEAN::read(_) ;
	while(_ --)LIXUEAN::Main() ;
	return 0 ;
}
