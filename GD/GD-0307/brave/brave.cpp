#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(int)b;i++)
#define FOR1(i,a,b)  for(int i=a;i<(int)b;i++)
#define ROF(i,a,b) for(int i=b;i>=(int)a;i--)
#define ll long long
#define ull unsigned long long
const int N=1.2e6+10;
const ll inf=1e18+10;
const ll mod=1e9+7;
using Vl=vector<int>;
using PI=array<ll,2>;
int cid,T,n,q;ll pre[N];
PI a[N];
struct node{
	ll a,x,t;
}que[N];
#define ls id<<1
#define rs id<<1|1
struct Segtree1{
	ll t[N<<2];
	inline void init(int id,int l,int r){
		if(l==r) return t[id]=a[l][1]-pre[l-1],void();
		int mid=l+r>>1;init(ls,l,mid),init(rs,mid+1,r);
		t[id]=max(t[ls],t[rs]);return;
	}
	inline int Q(int id,int l,int r,int L,int R,ll w){
		if(l==r) return w<t[id]?l:-1;
		int mid=l+r>>1,res=-1;
		//cout<<"ef "<<l<<' '<<r<<' '<<L<<' '<<R<<' '<<t[ls]<<' '<<t[rs]<<'\n';
		if(L<=mid&&w<t[ls]) res=Q(ls,l,mid,L,R,w);
		if(res==-1&&mid<R&&w<t[rs]) res=Q(rs,mid+1,r,L,R,w);
		return res;
	}
}t1;
struct Segtree2{
	ll t[N<<2];
	inline void init(int id,int l,int r){
		if(l==r) return t[id]=a[l][1]+pre[l],void();
		int mid=l+r>>1;init(ls,l,mid),init(rs,mid+1,r);
		t[id]=max(t[ls],t[rs]);return;
	}
	inline int Q(int id,int l,int r,int L,int R,ll w){
		//cout<<"ef "<<id<<' '<<l<<' '<<r<<' '<<L<<' '<<R<<' '<<w<<' '<<t[id]<<'\n';
		if(l==r) return w<t[id]?l:-1;
		int mid=l+r>>1,res=-1;
		if(mid<R&&w<t[rs]) res=Q(rs,mid+1,r,L,R,w);
		if(res==-1&&L<=mid&&w<t[ls]) res=Q(ls,l,mid,L,R,w);
		return res;
	}
}t2;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	FOR(tid,1,T){
		cin>>n>>q;
		FOR(i,1,n) cin>>a[i][1];
		FOR(i,1,n) cin>>a[i][0];
		int ctid=n;
		FOR(i,1,q) cin>>que[i].a>>que[i].x>>que[i].t,a[++ctid]={que[i].x,0};
//		if(tid==55){
//			cout<<n<<' '<<q<<'\n';
//			FOR(i,1,n) cout<<a[i][1]<<" \n"[i==n];
//			FOR(i,1,n) cout<<a[i][0]<<" \n"[i==n];
//			FOR(i,1,q) cout<<que[i].a<<' '<<que[i].x<<' '<<que[i].t<<'\n';
//		}
		sort(a+1,a+ctid+1);ctid=unique(a+1,a+ctid+1)-a-1;
		FOR(i,1,ctid) pre[i]=pre[i-1]+a[i][1];
		t1.init(1,1,ctid),t2.init(1,1,ctid);
		//FOR(i,1,ctid) cout<<i<<": "<<a[i][0]<<' '<<a[i][1]<<' '<<pre[i]<<'\n';
		FOR(i,1,q){
			int l=lower_bound(a+1,a+ctid+1,(PI){que[i].x,0})-a,r=l;bool fx=1;ll ct=0,ans=que[i].a;
			PI lst[2]={{l,l},{-1,-1}};
			while(1){
				//cout<<"solve "<<i<<" now is "<<l<<' '<<r<<' '<<fx<<' '<<ct<<' '<<ans<<'\n';
				if(fx){
					if(r==ctid){break;}
					int ed=t1.Q(1,1,ctid,r+1,ctid,que[i].a-pre[l-1]);
					int L=r+1,R=ctid,mid,res=0;
					while(L<=R){
						mid=L+R>>1;
						if(a[mid][0]-a[r][0]+ct<=que[i].t) res=mid,L=mid+1;
						else R=mid-1;
					} 
					//cout<<"R to "<<ed<<' '<<res<<'\n';
					if(!res) break;
					if(ed==-1){ans+=pre[res]-pre[r];break;}
					ct+=a[ed][0]-a[r][0]+a[ed][0]-a[l][0];
					--ed,ed=min(ed,res);
					ans+=pre[ed]-pre[r];
					if(ct>=que[i].t) break;
					r=ed;
					fx^=1;
				}else{
					if(l==1) break;
					int ed=t2.Q(1,1,ctid,1,l-1,que[i].a+pre[r]);
					int L=1,R=l-1,mid,res=0;
					while(L<=R){
						mid=L+R>>1;
						if(a[l][0]-a[mid][0]+ct<=que[i].t) res=mid,R=mid-1;
						else L=mid+1;
					}
					//cout<<"L to "<<ed<<' '<<res<<'\n';
					if(!res) break;
					if(ed==-1){ans+=pre[l-1]-pre[res-1];break;}
					ct+=a[l][0]-a[ed][0]+a[r][0]-a[ed][0];
					++ed,ed=max(ed,res);
					ans+=pre[l-1]-pre[ed-1];
					if(ct>=que[i].t) break;
					fx^=1;l=ed;
				}
				if(lst[fx^1]==(PI){l,r}) break;
				lst[fx^1]={l,r};
			}
			cout<<ans<<" \n"[i==q];
//			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 1
6 4
13 30 7 24 4 19
-707134032 -707134029 -707134026 -707134023 -707134020 -707134017
6 -707134018 1
6 -707134018 1
6 -707134018 2
6 -707134018 1000000000000000
19 -707134033 667834274612669
992571578 -707134016 239228168231675
*/
