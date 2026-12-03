#include<bits/stdc++.h>

namespace LHY
{

using namespace std;

#define rep(i,s,t) for(long long i=(s);i<=(t);++i)
#define per(i,t,s) for(long long i=(t);i>=(s);--i)
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define mtp make_tuple
#define fi first
#define se second

template<typename T> void _fpr(T v){cerr<<v<<'\n';}
template<typename T,typename... Args> void _fpr(T v,Args... args){cerr<<v<<' ';_fpr(args...);}
#define fpr(...) cerr<<"[on line "<<__LINE__<<"] ",_fpr(__VA_ARGS__)

bool Mst;

using LL=long long;
using ULL=unsigned long long;
using LD=long double;
using pii=pair<int,int>;
using tiii=tuple<int,int,int>;
using tiiii=tuple<int,int,int,int>;
using vi=vector<int>;

const int N=1000010;

const LL inf=1000000000000000000ll;

int n,q;

LL arr[N],pla[N],qz[N],hz[N];

pair<LL,LL> getjiao(LL a,LL b,LL c,LL d)
{
	return mp(max(a,c),min(b,d));
}

LL jiaoqz(LL maxl,LL maxr,LL l,LL r)
{
	LL ans=0;
	ans+=qz[r]-qz[l-1];
	auto P=getjiao(maxl,maxr,l,r);
	if(P.fi<=P.se)
	{
		ans-=qz[P.se]-qz[P.fi-1];
	}
	return ans;
}

#define ls (x<<1)
#define rs ((x<<1)|1)
#define mid ((l+r)>>1)

struct Segqz
{
	LL maxn[N<<2];
	
	void pp(int x)
	{
		maxn[x]=max(maxn[ls],maxn[rs]);
	}
	
	void build(int l,int r,int x)
	{
		if(l==r)
		{
			maxn[x]=arr[l]-qz[l-1];
			return ;
		}
		build(l,mid,ls),build(mid+1,r,rs);
		pp(x);
	}
	
	pair<LL,LL> in_query(int l,int r,int x,LL v)
	{
		if(l==r) return mp(maxn[x],l);
		if(maxn[ls]>v) return in_query(l,mid,ls,v);
		return in_query(mid+1,r,rs,v);
	}
	
	pair<LL,LL> query(int p,int l,int r,int x,LL v)
	{
		if(l>=p)
		{
			if(maxn[x]>v)
			{
				auto P3=in_query(l,r,x,v);
//				fpr(l,r,P3.se);
				return P3;
			}
			else
			{
				return mp(maxn[x],-1);
			}
		}
		if(mid>=p)
		{
			auto P1=query(p,l,mid,ls,v);
			if(P1.fi>v)
			{
				return P1;
			}	
		}
		auto P2=query(p,mid+1,r,rs,v);
//		fpr(P2.se);
		return P2;
	}
}Sqz;

struct Seghz
{
	LL maxn[N<<2];
	
	void pp(int x)
	{
		maxn[x]=max(maxn[ls],maxn[rs]);
	}
	
	void build(int l,int r,int x)
	{
		if(l==r)
		{
			maxn[x]=arr[l]-hz[l+1];
			return ;
		}
		build(l,mid,ls),build(mid+1,r,rs);
		pp(x);
	}
	
	pair<LL,LL> in_query(int l,int r,int x,LL v)
	{
		if(l==r) return mp(maxn[x],l);
		if(maxn[rs]>v) return in_query(mid+1,r,rs,v);
		return in_query(l,mid,ls,v);
	}
	
	pair<LL,LL> query(int p,int l,int r,int x,LL v)
	{
		if(r<=p)
		{
			if(maxn[x]>v)
			{
				return in_query(l,r,x,v);
			}
			else
			{
				return mp(maxn[x],-1);
			}
		}
		if(mid+1<=p)
		{
			auto P1=query(p,mid+1,r,rs,v);
			if(P1.fi>v)
			{
				return P1;
			}	
		}
		return query(p,l,mid,ls,v);
	}
}Shz;

#undef ls
#undef rs
#undef mid

void solve(int nowT)
{
	cin>>n>>q;
	
	rep(i,0,n+1) arr[i]=0;
	rep(i,0,n+1) pla[i]=0;
	rep(i,0,n+1) qz[i]=0;
	rep(i,0,n+1) hz[i]=0;
//	rep(i,0,n+1) qzsch[i]=0;
//	rep(i,0,n+1) hzsch[i]=0;
	rep(i,1,n) cin>>arr[i];
	rep(i,1,n) cin>>pla[i];
	rep(i,1,n) qz[i]=qz[i-1]+arr[i];
	hz[n+1]=0;
	per(i,n,1) hz[i]=hz[i+1]+arr[i];
	qz[n+1]=inf;
	pla[n+1]=inf;
	pla[0]=-inf;
	arr[n+1]=inf;
	arr[0]=inf;
	hz[0]=inf;
	
//	if(nowT==10624||nowT==11499||nowT==11500)
//	{
//		cerr<<n<<' '<<q<<'\n';
//		rep(i,1,n) cerr<<arr[i]<<' ';
//		cerr<<'\n';
//		rep(i,1,n) cerr<<pla[i]<<' ';
//		cerr<<'\n';
//	}
	
//	rep(i,1,n+1) qzsch[i]=arr[i]-qz[i-1];
//	rep(i,0,n) hzsch[i]=arr[i]-hz[i+1];
	
	Sqz.build(1,n+1,1);
	Shz.build(0,n,1);
	
	rep(tt,1,q)
	{
		LL val,orix,lth;cin>>val>>orix>>lth;
//		if(nowT==10624||nowT==11499||nowT==11500) cerr<<val<<' '<<orix<<' '<<lth<<'\n';
//		fpr("---",val,orix,lth);
		int p=lower_bound(pla+1,pla+n+1,orix)-pla;
		lth-=pla[p]-orix;
		int dir=1;
		int maxl=p,maxr=p-1;
		if(lth>=0&&val>=arr[p])
		{
			val+=arr[p];
			dir=1;
			maxr=p;
		}
		else
		{
			dir=2;
		}
		int cnt_fail=0;
		while(true)
		{
			if(p==n+1||p==0) break;
			if(lth<0) break;
			if(cnt_fail>=3) break;
//			fpr(p,val);
			if(dir==1)
			{
				lth-=pla[maxr]-pla[p];
				p=maxr;
				if(lth<0) break;
//				int nex1=upper_bound(qzsch+p,qzsch+n+1,val-qz[p-1]);
//				fpr("d",dir);
				int nex1=Sqz.query(p+1,1,n+1,1,val-qz[p]).se;
//				fpr(nex1,val-qz[p]);
//				fpr(p+1,val-qz[p-1],nex1);
//				fpr(pla[nex1],pla[p],lth);
//				fpr(nex1);
				if(pla[nex1]-pla[p]>lth)
				{
					int nex2=upper_bound(pla+p+1,pla+n+1,lth+pla[p])-pla;
					val+=jiaoqz(maxl,maxr,p+1,nex2-1);
					break;
				}
				else
				{
					val+=jiaoqz(maxl,maxr,p+1,nex1-1);
					lth-=pla[nex1]-pla[p];
					if(maxr==nex1-1)
					{
						++cnt_fail;
					}
					maxr=nex1-1;
					p=nex1;
					dir=2;
				}
			}	
			else
			{
				lth-=pla[p]-pla[maxl];
				p=maxl;
				if(lth<0) break;
//				int nex1=upper_bound(hzsch+0,hzsch+p,val-hz[p+1],greater<LL>());
				int nex1=Shz.query(p-1,0,n,1,val-hz[p]).se;
//				fpr(nex1);
//				fpr(nex1,val,hz[p]);
//				rep(i,0,n)
//				{
//					cerr<<arr[i]-hz[i+1]<<' ';
//				}cerr<<'\n';
//				rep(i,0,n+1)
//				{
//					cerr<<hz[i]<<' ';
//				}cerr<<'\n';
//				rep(i,0,n+1)
//				{
//					cerr<<arr[i]<<' ';
//				}
//				cerr<<'\n';
				if(pla[p]-pla[nex1]>lth)
				{
					int nex2=lower_bound(pla+0,pla+p,pla[p]-lth)-pla;
//					fpr(maxl,maxr,nex2,p-1);
					val+=jiaoqz(maxl,maxr,nex2,p-1);
					break;
				}
				else
				{
					val+=jiaoqz(maxl,maxr,nex1+1,p-1);
					lth-=pla[p]-pla[nex1];
					if(maxl==nex1+1)
					{
						++cnt_fail;
					}
					maxl=nex1+1;
					p=nex1;
					dir=1;
				}
			}
//			fpr(p,val);
		}
		cout<<val<<' ';
	}
	cout<<'\n';
}

bool Med;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false),cin.tie(nullptr);
	
	int Tst=clock();
	
	int c,T;cin>>c>>T;rep(tt,1,T) solve(tt);
	
	int Ted=clock();
	
	cerr<<"T:"<<1.0*(Ted-Tst)/CLOCKS_PER_SEC<<'\n';
	cerr<<"M:"<<(&Mst-&Med)/1024.0/1024.0<<'\n';
	
	return 0;
}

}

int main()
{
	return LHY::main();
}
/*
0 3
6 6
8 8 1 8 1 1
-6 -4 -2 0 2 4
6 -3 1
6 -3 1
6 -3 2
5 -3 1000
6 -3 1000
7 -3 1000
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000
6 6
1 30 1 8 1 1
-6 -4 -2 0 2 4
6 -3 1
6 -3 1
6 -3 2
5 -3 1000
6 -3 1000
7 -3 1000

7 7 7 6 7 18
8 16 16 7 26 18
7 7 7 6 7 18

6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
6 6
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000
6 6
1 1 1 8 1 1
-6 -4 -2 0 2 4
6 -3 8
6 -3 9
6 -3 10
5 -3 1000
6 -3 1000
7 -3 1000

6 7 7 8 8 6
2 4 4 4 4 5
8 9 9 8 9 18

[on line 45] 10623
[on line 45] 10623
[on line 45] 11498
[on line 45] 11498
[on line 45] 11499
[on line 45] 12353

2000000000 3000000000 3000000000 999999999 3000000002 3000000002
999999916 999999916 999999916 999999915 999999916 999999917
1000000002 1000000003 1000000003 1000000002 1000000003 1000000004

0 3
6 6
81 1000000000 1000000000 1000000000 1 1
999999976 999999986 999999988 999999991 999999998 1000000000
1000000000 999999987 3
1000000000 999999987 4
1000000000 999999987 5
999999999 999999987 1000
1000000000 999999987 1000
1000000000 999999987 1000
6 6
81 1000000000 1000000000 3 9 1
-563403420 -563403417 -563403399 -563403389 -563403372 -563403357
999999916 -869157636 1
999999916 -869157636 1
999999916 -869157636 2
999999915 -869157636 1000
999999916 -869157636 1000
999999917 -869157636 1000
6 6
1000000000 1000000000 1000000000 3 9 1
-1000000000 -999999994 -999999990 -999999984 -999999981 -999999976
999999990 -999999989 12
999999990 -999999989 13
999999990 -999999989 14
999999989 -999999989 1000
999999990 -999999989 1000
999999991 -999999989 1000


1 1 1 1 1 3
2 2 2 2 2 7
1 1 1 1 1 2
*/
