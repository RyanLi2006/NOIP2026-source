#include<bits/stdc++.h>
#define int long long
#define maxn 510050
using namespace std;

int n,q,a[maxn],pos[maxn],pre[maxn],ans[maxn],ls[maxn],rs[maxn];
vector<int>t[maxn],tt[maxn];
tuple<int,int,int>s[maxn];
inline void solve(int){
	for(int i=0;i<=n;i++) t[i].clear(),tt[i].clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>pos[i];
	for(int i=2;i<n;i++){
		t[upper_bound(pre,pre+n+1,pre[i-1]-a[i])-pre].emplace_back(i);
		if(a[i]<pre[n]-pre[i]) t[lower_bound(pre,pre+n+1,pre[i]+a[i])-pre].emplace_back(-i);
	}
	for(int i=1,b,y,r;i<=q;i++) cin>>b>>y>>r,s[i]=tie(b,y,r),tt[upper_bound(pos+1,pos+n+1,y)-pos-1].emplace_back(i);
	set<int>st;
	st.emplace(1),st.emplace(n);
	for(int i=0;i<=n;i++){
		for(auto j:t[i]){
			if(j>0) st.emplace(j);
			else{
				// #ifdef LOCAL
				// assert(st.count(-j));
				// #endif
				st.erase(-j);
			}
		}
		// assert(st.size()<=200);
		for(auto j:tt[i]){
			// cerr<<j<<'\n';
			int x=get<0>(s[j]),cur=get<1>(s[j]),tim=get<2>(s[j]),l=i,r=i+1,op=0,lenl=0,lenr=0,fl=0;
			for(int k:st) ls[++lenl]=k;
			while(lenl&&pos[ls[lenl]]>cur) rs[++lenr]=ls[lenl],lenl--;
			// cerr<<lenl<<' ';
			// for(int i=1;i<=lenl;i++) cerr<<ls[i]<<' ';cerr<<'\n';
			// cerr<<lenr<<' ';
			// for(int i=1;i<=lenr;i++) cerr<<rs[i]<<' ';cerr<<'\n';
			while(fl<2){
				// cerr<<op<<' '<<x<<' '<<cur<<' '<<tim<<' '<<l<<' '<<r<<'\n';
				if(op==0){
					if(r==n+1||tim<pos[r]-cur) break;
					// assert(cur<=pos[r]);
					tim-=pos[r]-cur;
					cur=pos[r];
					int nxt=n;
					if(lenr) nxt=rs[lenr];
					if(tim<pos[nxt]-cur||!lenr){
						x+=pre[upper_bound(pos+1,pos+n+1,cur+tim)-pos-1]-pre[r-1];
						break;
					}
					x+=pre[nxt-1]-pre[r-1];
					if(nxt!=r) fl=0;
					tim-=pos[nxt]-cur;
					cur=pos[nxt];
					r=rs[lenr];
					if(x<a[r]) op^=1,fl++;
					else x+=a[r],lenr--,fl=0,r++;
				}
				else{
					if(l==0||tim<cur-pos[l]) break;
					// assert(cur>=pos[l]);
					tim-=cur-pos[l];
					cur=pos[l];
					int nxt=0;
					if(lenl) nxt=ls[lenl];
					if(tim<cur-pos[nxt]||!lenl){
						x+=pre[l]-pre[lower_bound(pos+1,pos+n+1,cur-tim)-pos-1];
						break;
					}
					x+=pre[l]-pre[nxt];
					if(nxt!=l) fl=0;
					tim-=cur-pos[nxt];
					cur=pos[nxt];
					l=ls[lenl];
					if(x<a[l]) op^=1,fl++;
					else x+=a[l],lenl--,fl=0,l--;
				}
			}
			ans[j]=x;
		}
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
	cout<<'\n';
}
signed main(){
	#define FILE "brave"
	#ifdef LOCAL
	assert(freopen("test.in","r",stdin));
	assert(freopen("test.out","w",stdout));
	#elif defined(FILE)
	assert(freopen(FILE".in","r",stdin));
	assert(freopen(FILE".out","w",stdout));
	#endif
	ios::sync_with_stdio(0),cin.tie(0);
	int Cid,T;
	if(!(cin>>Cid>>T)) return 0;
	while(T--) solve(Cid);
	cerr<<"Time: "<<clock()*1000/CLOCKS_PER_SEC<<" ms\n";
	return 0;
}