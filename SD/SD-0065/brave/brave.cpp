#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl '\n'
using namespace std;
const ll N=5e5+5,INF=1e18;
ll n,m,k,T,ans;
ll a[N],g[2][N];
ll b[N],wz[N];
#define lp (p<<1)
#define rp (p<<1|1)
struct XDS{
	ll ma[N<<2];
	void pu(ll p){
		ma[p]=max(ma[lp],ma[rp]);
	}
	void csh(ll p,ll l,ll r){
		if(l==r){
			ma[p]=b[l];
			return;
		}
		ll mid=(l+r)>>1;
		csh(lp,l,mid),csh(rp,mid+1,r);
		pu(p);
	}
	ll ask(ll p,ll l,ll r,ll L,ll su){
		if(ma[p]<=su) return n+1;
		if(l==r) return l;
		if(l>=L){
			ll mid=(l+r)>>1;
			if(ma[lp]>su) return ask(lp,l,mid,L,su);
			else return ask(rp,mid+1,r,L,su);
		}
		ll mid=(l+r)>>1,ans=n+1;
		if(L<=mid) ans=ask(lp,l,mid,L,su);
		if(ans==n+1) return ask(rp,mid+1,r,L,su);
		return ans;
	}
}t[2];
void sovle(ll bob=0){
	cin>>n>>T;
//	if(bob) cout<<"::"<<n<<' '<<T<<endl;
	g[0][0]=g[1][0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i],g[0][i]=g[0][i-1]+a[i];
//		if(bob) cout<<a[i]<<" ";
	} 
	if(bob) cout<<endl;
	for(int i=1;i<=n;i++){
		cin>>wz[i];
//		if(bob) cout<<wz[i]<<" ";
	} 
	if(bob) cout<<endl;
	for(int i=1;i<=n;i++) b[i]=g[0][i]-2*g[0][i-1];
	t[0].csh(1,1,n);
	g[1][n+1]=g[0][n+1]=INF;
	for(int i=n;i>=1;i--) g[1][n-i+1]=g[1][n-i]+a[i];
	for(int i=1;i<=n;i++) b[i]=g[1][i]-2*g[1][i-1];
	t[1].csh(1,1,n);
	wz[n+1]=INF;
	wz[0]=-INF;
	for(int tt=1;tt<=T;tt++){
		ll b,y,ti;
		cin>>b>>y>>ti;
//		if(bob) cout<<b<<" "<<y<<' '<<ti<<endl; 
		ll df=lower_bound(wz+1,wz+1+n,y)-wz;
		ll l=df-1,r=df;
		ll fx=1,sz=y,bo=0;
		while(1){
			ll cz;
//			cout<<l<<" "<<r<<' '<<fx<<endl;
			if(fx){
				if(r>n+1||wz[r]-sz>ti) break;
				cz=t[0].ask(1,1,n,r,b-g[0][r-1]);
//				cout<<""<<cz<<" "<<wz[cz]<<" "<<sz<<endl;
				if(wz[cz]-sz>ti){
					ll dd=upper_bound(wz+1,wz+1+n,sz+ti)-wz-1;
					b+=g[0][dd]-g[0][r-1];
					break;
				}
				else{
					if(cz==r&&bo) break;
					b+=g[0][cz-1]-g[0][r-1];
					r=cz;
					ti-=wz[cz]-sz;
					sz=wz[cz];
//					cout<<"???";
				}
				fx^=1;
			} 
			else {
				ll wl=n-l+1;
//				cout<<sz<<":"<<wz[l]<<" "<<ti<<endl;
				if(!l||sz-wz[l]>ti) break;
				cz=t[1].ask(1,1,n,wl,b-g[1][wl-1]);
				ll ww=n-cz+1;
//				cout<<":"<<ww<<" "<<wz[ww]<<" "<<sz<<" "<<b<<endl;
				if(sz-wz[ww]>ti){
					ll dd=lower_bound(wz+1,wz+1+n,sz-ti)-wz;
					b+=g[0][l]-g[0][dd-1];
					break;
				}
				else{
					if(cz==wl&&bo) break;
					b+=g[1][cz-1]-g[1][wl-1];
					l=ww;
					ti-=sz-wz[ww];
					sz=wz[ww];
				}
				fx^=1; 
			}
			bo=1;
		}
		cout<<b<<" ";
//		if(tt!=T) cout<<" ";
	}
	cout<<endl;
}
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2
*/
int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	// 一个点最多转向log次 ，我们考虑求出来在哪转向，就是一个 g_x-2*g_{x-1}>c-g_l 的一个格式，这样可以做到nlog^2
	// 接近4e8有没有优化呢 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,Q;
	cin>>c>>Q;
	for(int tt=1;tt<=Q;tt++){
//		if(tt==29) sovle(0);
//		else 
		sovle();
		
	} 
	return 0;
}
