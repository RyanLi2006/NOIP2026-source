#include<bits/stdc++.h>
using namespace std;using ll=long long;using ull=unsigned long long;mt19937_64 rnd(time(0));

//algorithm: maintain O(1) per intrivial bounce
//it can be proved that not more than O(logV) intrivial turns can be made
//9: 44 ~ 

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
*/

template<int N> struct sgt_bs{
	static constexpr int M=1<<__lg(N)+1,K=M<<1;
	ll a[K]; //main max
	sgt_bs(){
		memset(a,0,sizeof(a));
	}
	void set(int x,ll k){
		a[x+=M]=k;
		while(x>>=1) a[x]=max(a[x<<1],a[x<<1|1]);
	}
//	void clr(int l,int r){
//		l+=M,r+=M;
//		for(;l&&r;l>>=1,r>>=1) fill(a+l,a+r+1,0);
//	}
	int ffp(int x,ll k){ //find first position in range that is greater than k
		while(x<M){
			assert(a[x]>k);
			if(a[x<<1]>k) x=x<<1;
			else x=x<<1|1;
		}
		return x-M;
	}
	int ffp(int l,int r,ll k){
		l+=M,r+=M;
		for(int i=l,j;i<=r;i+=1<<j){
			j=__builtin_ctz(i|1<<__lg(r+1-i));
			if(a[i>>j]>k) return ffp(i>>j,k);
		}
		return -1;
	}
};

constexpr int N=5e5+9;
int n,m,x[N],xr[N],tc;
ll a[N],s[N],sT[N];
//int p[N],pT[N];
//deque<pair<ll,int>> stk; //reversed store for the sake of simplifying binary search
sgt_bs<N> tr,trT; //position in trT is reversed

inline int rev(int i){
	return n+1-i;
}

//dfs rule: assume that begins from a exact mob place
//needed information: start id, direction, l_possess, r_possess, current attack, remaining time
//chain return final stop
//endless detect: back to one place without going further

inline int ti(int l,int r){
	if(l>r) swap(l,r);
	return x[r]-x[l];
}

inline int ffti(ll rm,int id,bool dir){ //stop position
	if(rm>ti(1,n)) return -1;
	if(dir==1){
		auto it=upper_bound(x+1,x+1+n,x[id]+rm);
		int i=it-x;
//		assert(i>=id);
		if(i==n+1) return -1;
		return i;
	}
	else{
		auto it=lower_bound(x+1,x+1+n,x[id]-rm);
		int i=it-x;
//		cerr<<'*'<<rm<<' '<<id<<' '<<i<<'\n';
//		assert(i<=id);
		if(i==1) return -1;
		return i-1;
	}
}

ll dfs(int id,bool dir,int l,int r,ll b,ll rm,int bc=0){
//	cerr<<b<<' '<<l<<' '<<r<<' '<<bc<<'\n';
	if(rm<0){
		return s[r]-s[l-1]+b;
	}
	if(dir==1){
		int des=r;
		int s_val=tr.ffp(r+1,n,sT[l]+b);
		int s_ti=ffti(rm,id,1);
		int sp=n+1;
		if(s_val!=-1) sp=min(sp,s_val);
		if(s_ti!=-1) sp=min(sp,s_ti);
		des=max(des,sp-1);
//		if(b==6) cerr<<'#'<<b<<' '<<r<<' '<<rm<<' '<<s_val<<' '<<s_ti<<' '<<des<<'\n';
//		for(int i=r+1;i<=n;i++){ //find last pos
//			if(ti(id,i)>rm) return s[i-1]-s[l-1]+b;
//			if(a[i]+sT[i]>sT[l]+b) break;
//			des=i;
//		}
//		if(b==1) cerr<<'%'<<des<<'\n';
//		if(b==21) cerr<<'%'<<des<<' '<<r<<'\n';
		if(des<=r){
			if(bc>=3) return s[r]-s[l-1]+b;
			bc++;
		}
		if(des==n) return s[n]-s[l-1]+b;
		r=des; //hit des+1
		return dfs(r+1,0,l,r,b,rm-ti(r+1,id),bc);
	}
	else{
		int des=l;
		int s_val=trT.ffp(rev(l-1),rev(1),s[r]+b);
		if(s_val!=-1) s_val=rev(s_val);
		int s_ti=ffti(rm,id,0);
		int sp=0;
		if(s_val!=-1) sp=max(sp,s_val);
		if(s_ti!=-1) sp=max(sp,s_ti);
		des=min(des,sp+1);
//		if(b==6) cerr<<'%'<<b<<' '<<r<<' '<<rm<<' '<<s_val<<' '<<s_ti<<' '<<des<<'\n';
//		for(int i=l-1;i>=1;i--){
//			if(ti(id,i)>rm) return s[r]-s[i]+b;
//			if(a[i]+s[i]>s[r]+b) break;
//			des=i;
//		}
//		if(b==21) cerr<<'%'<<des<<'\n';
		if(des>=l){
			if(bc>=3) return s[r]-s[l-1]+b;
			bc++;
		}
		if(des==1) return s[r]+b;
		l=des; //hit des-1
		return dfs(l-1,1,l,r,b,rm-ti(l-1,id),bc);
	}
}

ll calc(ll b,int y,ll k){
	auto it=lower_bound(x+1,x+1+n,y); //move to the first mob first
	ll res=b;
	if(it==x+1+n) return b; //gunmu
	int ty=*it;
//	cerr<<'%'<<b<<' '<<ty<<'\n';
	int dy=ty-y;
	if(dy>k) return b;
	k-=dy;
	int id=it-x;
	if(b>=a[id]){
		res=dfs(id,1,id,id,b,k); //1: right
	}
	else{
//		cerr<<'#'<<y<<' '<<k<<'\n';s
		res=dfs(id,0,id,id-1,b,k); //0: left
	}
	return res;
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=n;i>=1;i--) sT[i]=sT[i+1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) trT.set(rev(i),a[i]+s[i]); //reversed!!! (use find first to find last)
	for(int i=1;i<=n;i++) tr.set(i,a[i]+sT[i]);
//	if(tc==99969){
//		for(int i=1;i<=n;i++) cerr<<a[i]<<" \n"[i==n];
//		for(int i=1;i<=n;i++) cerr<<x[i]+(677468105)<<" \n"[i==n];
//	}
//	stk.clear();
//	for(int i=1;i<=n;i++){ //prefix: s (no T)
//		auto it=upper_bound(stk.begin(),stk.end(),make_pair(s[i],N)); //must be COMPLETELY greater !!!
//		if(it!=stk.end()) p[i]=it->second; //else p_i is zero
//		while(stk.size()&&stk.front().first<=a[i]+s[i]) stk.pop_front();
//		stk.emplace_front(a[i]+s[i],i);
//	}
//	stk.clear();
//	for(int i=n;i>=1;i--){ //suffix: sT
//		auto it=upper_bound(stk.begin(),stk.end(),make_pair(sT[i],N));
//		if(it!=stk.end()) pT[i]=it->second; //else p_i is zero
//		while(stk.size()&&stk.front().first<=a[i]+sT[i]) stk.pop_front();
//		stk.emplace_front(a[i]+sT[i],i);
//	}
	for(ll i=1,b,y,k;i<=m;i++){ //do you wanna do a split talk!
		cin>>b>>y>>k; //k can be up to 10^15!
		cout<<calc(b,y,k)<<" \n"[i==m];
//		cerr<<i<<'\n';
//		if(tc==99969) cerr<<b<<' '<<y+(677468105)<<' '<<k<<'\n';
	}
//	for(int i=1;i<=n;i++) tr.set(i,0);
//	for(int i=1;i<=n;i++) trT.set(rev(i),0); //reversed!!!
//	fill(p+1,p+n+1,0);
//	fill(pT+1,pT+n+1,0);
	fill(s+1,s+n+1,0);
	fill(sT+1,sT+n+1,0);
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	for(tc=1;tc<=t;tc++){
		solve();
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
6 6
16 5 28 20 12 10
-21 -11 0 7 22 41
4 4 95
11 50 398
21 -17 207
26 -41 466
5 24 244
27 38 275

99969:  4 11 42 117 5 37
*/
