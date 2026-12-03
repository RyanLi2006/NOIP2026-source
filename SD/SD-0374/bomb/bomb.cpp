#include<algorithm>
#include<iostream>
#include<climits>
#include<cstring>
#include<iomanip>
#include<bitset>
#include<chrono>
#include<cstdio>
#include<random>
#include<string>
#include<cmath>
#include<map>
#define F(s) freopen(#s ".in","r",stdin);\
	freopen(#s ".out","w",stdout)
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","r",stdin);
using namespace std;
namespace FastIO{
	#ifdef __linux__
	#define gc getchar_unlocked
	#define pc putchar_unlocked
	#else
	#define gc _getchar_nolock
	#define pc _putchar_nolock
	#endif
	inline bool blank(char x){
		return !(x^32)||!(x^10)||!(x^13)||!(x^9);
	}
	template<typename Tp>
	inline void read(Tp& x){
		x=0;
		bool f=true;
		char ch=gc();
		for(;!isdigit(ch);ch=gc())
			if(ch=='-') f=false;
		for(;isdigit(ch);ch=gc())
			x=(x<<1)+(x<<3)+(ch^48);
		x=(f?x:~x+1);
	}
	inline void read(double& x){
		x=0.0;
		bool f=true;
		char ch=gc();
		for(;!isdigit(ch);ch=gc())
			if(ch=='-') f=false;
		for(;isdigit(ch);ch=gc())
			x=(x*10)+(ch^48);
		if(ch!='.') return x=(f?x:-x),void();
		ch=gc();
		for(double y=0.1;isdigit(ch);ch=gc(),y/=10)
			x+=y*(ch^48);
		x=(f?x:-x);
	}
	inline void read(char& x){
		for(x=gc();blank(x)&&(x^-1);x=gc());
	}
	inline void read(char* x){
		char ch=gc();
		for(;blank(ch)&&(ch^-1);ch=gc());
		for(;!blank(ch)&&(ch^-1);ch=gc())
			*x++=ch;
		*x=0;
	}
	inline void read(string& x){
		x="";
		char ch=gc();
		for(;blank(ch)&&(ch^-1);ch=gc());
		for(;!blank(ch)&&(ch^-1);ch=gc())
			x+=ch;
	}
	template<typename T,typename... Tp>
	inline void read(T& x,Tp&... y){read(x),read(y...);}
	template<typename Tp>
	inline void write(Tp x){
		if(!x) return pc(48),void();
		if(x<0) pc('-'),x=~x+1;
		int len=0; char tmp[64];
		for(;x;x/=10) tmp[++len]=x%10^48;
		while(len) pc(tmp[len--]);
	}
	inline void write(const double x){
		cout<<fixed<<setprecision(7)<<x;
	}
	inline void write(const pair<int,double> x){
		cout<<fixed<<setprecision(x.first)<<x.second;
	}
	inline void write(const char x){pc(x);}
	inline void write(const bool x){pc(x?49:48);}
	inline void write(char* x){fputs(x,stdout);}
	inline void write(const char* x){fputs(x,stdout);}
	inline void write(const string& x){fputs(x.c_str(),stdout);}
	template<typename T,typename... Tp>
	inline void write(T x,Tp... y){write(x),write(y...);}
}
using namespace FastIO;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;
constexpr int N=1e3+10,mod=1e9+7;
mt19937 rnd(chrono::steady_clock::
	now().time_since_epoch().count());
class FHQ_Treap_0{
private:
	struct Node{
		int l,r,siz;
		int val,pri;
		int sum;
		int taga,tagm,tagr;
	}tr[N];
	int rt,tot;
	int st[N],tp;
	inline void pushup(int id){
		tr[id].siz=tr[tr[id].l].siz+tr[tr[id].r].siz+1;
		tr[id].sum=((tr[tr[id].l].sum+tr[tr[id].r].sum)%mod
			+tr[id].val)%mod;
	}
	inline void markm(int id,int tag){
		tr[id].sum=tr[id].siz*tag%mod;
		tr[id].val=tag;
		tr[id].tagm=tag;
		tr[id].taga=tr[id].tagr=0;
	}
	inline void marka(int id,int tag){
		tr[id].sum=(tr[id].sum+tr[id].siz*tag%mod)%mod;
		tr[id].val=(tr[id].val+tag)%mod;
		tr[id].taga=(tr[id].taga+tag)%mod;
	}
	inline void markr(int id){
		tr[id].tagr^=1;
	}
	inline void pushdown(int id){
		if(!tr[id].taga&&!tr[id].tagr&&tr[id].tagm==-1)
			return;
		if(tr[id].l) tr[id].l=clone(tr[id].l);
		if(tr[id].r) tr[id].r=clone(tr[id].r);
		if(~tr[id].tagm){
			if(tr[id].l) markm(tr[id].l,tr[id].tagm);
			if(tr[id].r) markm(tr[id].r,tr[id].tagm);
			tr[id].tagm=-1;
		}
		if(tr[id].taga){
			if(tr[id].l) marka(tr[id].l,tr[id].taga);
			if(tr[id].r) marka(tr[id].r,tr[id].taga);
			tr[id].taga=0;
		}
		if(tr[id].tagr){
			swap(tr[id].l,tr[id].r);
			if(tr[id].l) markr(tr[id].l);
			if(tr[id].r) markr(tr[id].r);
			tr[id].tagr=0;
		}
	}
	inline int clone(int id){
		tr[++tot]=tr[id];
		return tot;
	}
	inline int newNode(int x){
		tr[++tot]={0,0,1,x,(int)rnd(),0,0,-1,0};
		return tot;
	}
	void split(int id,int& l,int& r,int k){
		if(!id) return l=r=0,void();
		pushdown(id),id=clone(id);
		if(tr[tr[id].l].siz+1<=k)
			l=id,split(tr[id].r,tr[id].r,r,
				k-tr[tr[id].l].siz-1);
		else r=id,split(tr[id].l,l,tr[id].l,k);
		pushup(id);
	}
	int merge(int l,int r){
		if(!l||!r) return l^r;
		pushdown(l),pushdown(r);
		if(tr[l].pri>tr[r].pri+1)
			return l=clone(l),tr[l].r=merge(tr[l].r,r)
				,pushup(l),l;
		return r=clone(r),tr[r].l=merge(l,tr[r].l),pushup(r),r;
	}
	void dfs(int id){
		dfs(tr[id].l);
		st[++tp]=tr[id].val;
		dfs(tr[id].r);
	}
	void _build(int& id,int l,int r,int* a){
		if(l>r) return;
		if(!id) id=++tot;
		int mid=(l+r)>>1;
		tr[id].val=a[mid];
		if(l==r) return;
		_build(tr[id].l,l,mid-1,a);
		_build(tr[id].r,mid+1,r,a);
		pushup(id);
	}
public:
	inline void build(int l,int r,int* a){
		_build(rt,l,r,a);
	}
	inline void insert(int pos,int x){
		int l,r,nd=newNode(x);
		split(rt,l,r,pos);
		rt=merge(merge(l,nd),r);
	}
	inline void erase(int pos){
		int l,mid,r;
		split(rt,l,r,pos);
		split(l,l,mid,pos-1);
		rt=merge(l,r);
	}
	inline void modify(int L,int R,int x){
		int l,mid,r;
		split(rt,l,r,R);
		split(l,l,mid,L-1);
		markm(mid,x);
		rt=merge(merge(l,mid),r);
	}
	inline void add(int L,int R,int x){
		int l,mid,r;
		split(rt,l,r,R);
		split(l,l,mid,L-1);
		marka(mid,x);
		rt=merge(merge(l,mid),r);
	}
	inline void reverse(int L,int R){
		int l,mid,r;
		split(rt,l,r,R);
		split(l,l,mid,L-1);
		markr(mid);
		rt=merge(merge(l,mid),r);
	}
	inline void copyRange(int l1,int r1,int l2,int r2){
		int dir=l1<l2;
		if(l1>l2) swap(l1,l2),swap(r1,r2);
		int A,B,C,D,E;
		split(rt,A,E,r2);
		split(A,A,D,l2-1);
		split(A,A,C,r1);
		split(A,A,B,l1-1);
		int S=dir?B:D;
		rt=merge(merge(A,S),merge(C,merge(S,E)));
	}
	inline void swapRange(int l1,int r1,int l2,int r2){
		if(l1>l2) swap(l1,l2),swap(r1,r2);
		int A,B,C,D,E;
		split(rt,A,E,r2);
		split(A,A,D,l2-1);
		split(A,A,C,r1);
		split(A,A,B,l1-1);
		rt=merge(merge(A,D),merge(C,merge(B,E)));
	}
	inline void rebuild(){
		tp=0,dfs(rt),rt=tot=0;
		_build(rt,1,tp,st);
	}
};
class FHQ_Treap_1{
private:
	struct Node{
		int l,r,siz;
		int val,pri;
	}tr[N<<4];
	int tot;
	inline void pushup(int id){
		tr[id].siz=tr[tr[id].l].siz+tr[tr[id].r].siz+1;
	}
	inline int newNode(int x){
		tr[++tot]={0,0,1,x,(int)rnd()};
		return tot;
	}
	void split(int id,int& l,int& r,int x){
		if(!id) return l=r=0,void();
		if(tr[id].val<=x)
			l=id,split(tr[id].r,tr[id].r,r,x);
		else r=id,split(tr[id].l,l,tr[id].l,x);
		pushup(id);
	}
	int merge(int l,int r){
		if(!l||!r) return l^r;
		if(tr[l].pri>tr[r].pri+1)
			return tr[l].r=merge(tr[l].r,r),pushup(l),l;
		return tr[r].l=merge(l,tr[r].l),pushup(r),r;
	}
	inline int find_kth(int id,int k){
		if(tr[tr[id].l].siz+1<k)
			return find_kth(tr[id].r,k-tr[tr[id].l].siz-1);
		if(tr[tr[id].l].siz>=k)
			return find_kth(tr[id].l,k);
		return id;
	}
public:
	inline void insert(int& rt,int x){
		int l,r,nd=newNode(x);
		split(rt,l,r,x);
		rt=merge(merge(l,nd),r);
	}
	inline void erase(int& rt,int x){
		int l,mid,r;
		split(rt,l,r,x);
		split(l,l,mid,x-1);
		rt=merge(merge(l,tr[mid].l),merge(tr[mid].r,r));
	}
	inline int rank(int& rt,int x){
		int l,r;
		split(rt,l,r,x-1);
		int res=tr[l].siz+1;
		rt=merge(l,r);
		return res;
	}
	inline int kth(int& rt,int k){
		return tr[find_kth(rt,k)].val;
	}
	inline int pre(int& rt,int x){
		int l,r;
		split(rt,l,r,x-1);
		int res=tr[l].siz?tr[find_kth(l,tr[l].siz)].val
			:-INT_MAX;
		rt=merge(l,r);
		return res;
	}
	inline int suf(int& rt,int x){
		int l,r;
		split(rt,l,r,x-1);
		int res=tr[r].siz?tr[find_kth(r,1)].val:INT_MAX;
		rt=merge(l,r);
		return res;
	}
};
namespace Treap_in_SGT{
	FHQ_Treap_1 tree;
	class SGT{
	private:
		struct Node{
			int l,r;
			int rt;
		}tr[N<<2];
	public:
		void build(int id,int l,int r,int* a){
			for(int i=l;i<=r;i++) tree.insert(tr[id].rt,a[i]);
			if(l==r) return;
			int mid=(l+r)>>1;
			build(id<<1,l,mid,a);
			build(id<<1|1,mid+1,r,a);
		}
		int rank(int id,int l,int r,int x){ // ÅÅÃû -1 
			if(l<=tr[id].l&&tr[id].r<=r)
				return tree.rank(tr[id].rt,x)-1;
			int mid=(tr[id].l+tr[id].r)>>1,ans=0;
			if(l<=mid) ans+=rank(id<<1,l,r,x);
			if(mid<r) ans+=rank(id<<1|1,l,r,x);
			return ans;
		}
		int pre(int id,int l,int r,int x){
			if(l<=tr[id].l&&tr[id].r<=r)
				return tree.pre(tr[id].rt,x);
			int mid=(tr[id].l+tr[id].r)>>1,res=-INT_MAX;
			if(l<=mid) res=max(res,pre(id<<1,l,r,x));
			if(mid<r) res=max(res,pre(id<<1|1,l,r,x));
			return res;
		}
		int suf(int id,int l,int r,int x){
			if(l<=tr[id].l&&tr[id].r<=r)
				return tree.suf(tr[id].rt,x);
			int mid=(tr[id].l+tr[id].r)>>1,res=INT_MAX;
			if(l<=mid) res=min(res,pre(id<<1,l,r,x));
			if(mid<r) res=min(res,pre(id<<1|1,l,r,x));
			return res;
		}
		inline int kth(int l,int r,int k){
			int L=0,R=1e9,res=-1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(rank(1,l,r,mid)<=k) l=mid+1,res=mid;
				else r=mid-1;
			}
			return res;
		}
	};
}
signed main(){
	F(bomb);
	return 0;
}
/*
checker.cpp
#include<windows.h>
#include<cstdio>
#include<iostream>
#include<string>
using namespace std;
string str;
int x;
int main(){
	cin>>str>>x;
	for(int i=1;i<=x;i++){
		string cmd="copy ..\\down\\"+str+"\\"+str
			+to_string(i)+".in "+str+"\\"+str+".in";
		cerr<<cmd<<'\n';
		system(cmd.c_str());
		system("pause");
		cmd="fc /w ..\\down\\"+str+"\\"+str
			+to_string(i)+".ans "+str+"\\"+str+".out";
		cerr<<cmd<<'\n';
		system(cmd.c_str());
	}
}
*/
