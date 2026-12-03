#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(i,x,y) for(int i=x;i<=(y);++i)
#define per(i,x,y) for(int i=x;i>=(y);--i)
#define fp(s) string ssss=s;freopen((ssss+".in").c_str(),"r",stdin);freopen((ssss+".out").c_str(),"w",stdout);
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define si signed
#define INF 1e18
#define inl inline
#define pii pair<int,int> 
#define eush emplace
#define prr make_pair
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
int a[N],b[N],sum[N],ans[N],t;
struct queries{
	int b,y,r,id;
	inl queries(){
		b=y=r=id=0;
	}
	inl queries(int b,int y,int r,int id):b(b),y(y),r(r),id(id){}
}qu[N];
inl void solve(){
	int n,q,id=0;
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>b[i];
	rep(i,1,q) cin>>qu[i].b>>qu[i].y>>qu[i].r;
	rep(i,1,q) qu[i].id=i;
	sort(qu+1,qu+q+1,[&](queries x,queries y){
		return x.y<y.y;
	});
	rep(i,1,n) sum[i]=sum[i-1]+a[i];
	set<pii >stf;
	set<pii,greater<pii > >stb;
	set<int>st;
	rep(i,1,n)
		if(a[i]<sum[i-1]) stb.eush(a[i]-sum[i-1],i);
		else st.eush(i);
	while(id<q&&qu[id+1].y<b[1]){
//		cout<<1<<' '<<id<<endl;
		++id;
		set<int>now=st;
		int l=1,r=0,s=qu[id].b,p=0,tim=b[1]-qu[id].y;
		bool op=1;
		while(!now.empty()&&p<2&&tim<=qu[id].r&&!(op&&r==n||!op&&l==1)){
//			cout<<l<<' '<<r<<' '<<s<<' '<<p<<' '<<tim<<endl;
			if(op){
				if(a[r+1]>s){
					op=0;
					++p;
					tim+=b[r+1]-b[l-1];
					continue;
				}
				now.erase(r+1);
				p=0;
				s+=a[r+1];
				int idx=upper_bound(b+1,b+n+1,qu[id].r-tim+b[r+1])-b-1;
//				cout<<idx<<endl;
				auto it=now.lower_bound(r+1);
				if(it==now.end()) idx=min(idx,n);
				else idx=min(idx,*it-1);
				s+=sum[idx]-sum[r+1];
				tim+=b[idx+1]-b[r+1];
				r=idx;
			}else{
				if(a[l-1]>s){
					op=1;
					++p;
					tim+=b[r+1]-b[l-1];
					continue;
				}
				now.erase(l-1);
				p=0;
				s+=a[l-1];
				int idx=lower_bound(b+1,b+n+1,b[l-1]-(qu[id].r-tim))-b;
				auto it=now.lower_bound(l-1);
				if(it==now.begin()) idx=max(idx,1ll);
				else idx=max(idx,*--it+1);
				s+=sum[l-2]-sum[idx-1];
				tim+=b[l-1]-b[idx-1];
				l=idx;
			}
		}
//		cout<<l<<' '<<r<<' '<<s<<' '<<p<<' '<<tim<<endl;
		ans[qu[id].id]=s;
	}
//	cout<<qu[id+1].y<<' '<<b[1]<<endl;
	rep(i,1,n){
		stb.erase(prr(a[i]-sum[i-1],i));
		stf.eush(a[i]+sum[i],i);
		while(!stb.empty()&&stb.begin()->fi+sum[i]>=0){
			st.eush(stb.begin()->se);
			stb.erase(stb.begin());
		}
		while(!stf.empty()&&stf.begin()->fi<sum[i]){
			st.erase(stf.begin()->se);
			stf.erase(stf.begin());
		}
		while(id<q&&qu[id+1].y<(i!=n?b[i+1]:(int)INF)){
//			cout<<i<<' '<<id<<endl;
			++id;
			set<int>now=st;
			int l=i+1,r=i,s=qu[id].b,p=0,tim=(i!=n?b[i+1]:(int)INF)-qu[id].y;
			bool op=1;
			while(!now.empty()&&p<2&&tim<=qu[id].r&&!(op&&r==n||!op&&l==1)){
//				cout<<l<<' '<<r<<' '<<s<<' '<<p<<' '<<tim<<endl;
				if(op){
					if(a[r+1]>s){
						op=0;
						++p;
						tim+=b[r+1]-b[l-1];
						continue;
					}
					now.erase(r+1);
					p=0;
					s+=a[r+1];
					int idx=upper_bound(b+1,b+n+1,qu[id].r-tim+b[r+1])-b-1;
					auto it=now.lower_bound(r+1);
					if(it==now.end()) idx=min(idx,n);
					else idx=min(idx,*it-1);
					s+=sum[idx]-sum[r+1];
					tim+=b[idx+1]-b[r+1];
					r=idx;
				}else{
					if(a[l-1]>s){
						op=1;
						++p;
						tim+=b[r+1]-b[l-1];
						continue;
					}
					now.erase(l-1);
					p=0;
					s+=a[l-1];
					int idx=lower_bound(b+1,b+n+1,b[l-1]-(qu[id].r-tim))-b;
					auto it=now.lower_bound(l-1);
					if(it==now.begin()) idx=max(idx,1ll);
					else idx=max(idx,*--it+1);
					s+=sum[l-2]-sum[idx-1];
					tim+=b[l-1]-b[idx-1];
					l=idx;
//					cout<<"          "<<i<<' '<<id<<' '<<idx<<endl;
				}
			}
//			cout<<l<<' '<<r<<' '<<s<<' '<<p<<' '<<tim<<endl;
			ans[qu[id].id]=s;
		}
	}
	rep(i,1,q) cout<<ans[i]<<" \n"[i==q];
//	if(t==91807){
//		cout<<n<<' '<<q<<endl;
//		rep(i,1,n) cout<<a[i]<<' ';
//		cout<<endl;
//		rep(i,1,n) cout<<b[i]<<' ';
//		cout<<endl;
//		sort(qu+1,qu+q+1,[&](queries x,queries y){
//			return x.id<y.id;
//		});
//		rep(i,1,q) cout<<qu[i].b<<' '<<qu[i].y<<' '<<qu[i].r<<endl;
//		exit(0);
//	}
}
si main(){
	fp("brave");
	fst;
	int myddx;
	cin>>myddx>>t;
	while(t--) solve();
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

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
*/
