#include<bits/stdc++.h>
/*
9:36 开题
9:56 会 48pts(O(n \tims q)+C性质）+时间复杂度不对的乱搞 
10:34 36pts
10:52 48pts
11:42 大样例过完了！保底 60pts 
*/
#define hyc_cdo_jmr_baoyouwo_AC
#define ztyroy_AK_NOIP2026

#define int long long
#define made_by_ztyroy return 0;

#define rep(i,s,e) for(int i=s;i<=e;++i)
#define fep(i,s,e) for(int i=s;i<e;++i)
#define per(i,s,e) for(int i=s;i>=e;--i)
#define pef(i,s,e) for(int i=s;i>e;--i)

namespace FastIO{
	template <typename T> inline void read(T &x){
		x=0;
		T f=1,c=getchar();
		for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
		for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
		x*=f;
	}
	template <typename T,typename ...Args> inline void read(T &x,Args &...args){
		read(x),read(args...);
	}
	template <typename T> inline void print(T x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)print(x/10);
		putchar((x%10)^48);
	}
	template <typename T,typename ...Args> inline void print(T &x,Args &...args){
		print(x),putchar(' '),print(args...);
	}
} 

using namespace std;
using namespace FastIO;
int C,T,n,q; 
constexpr int inf=0x3f3f3f3f3f3f3f3f;
namespace small{
	struct mowu{
		int a,x;
	}pp[500005];
	int att,id,tim,lpos,rpos;
	bool op;
	int find_id(int now){
		int res=n+1,l=1,r=n;while(l<=r){
			int mid=((l+r)>>1);
			if(now<=pp[mid].x)res=mid,r=mid-1;
			else l=mid+1;
		}return res;
	}
	void solve(){
		read(n,q);rep(i,1,n)read(pp[i].a);rep(i,1,n)read(pp[i].x);
//		if(du==29){cout<<n<<" "<<q<<'\n';
//			rep(i,1,n)cout<<pp[i].a<<" ";cout<<'\n';
//			rep(i,1,n)cout<<pp[i].x<<" ";cout<<'\n';
//		}
		rep(i,1,q){read(att,id,tim),rpos=find_id(id),lpos=rpos-1,op=1/*,cout<<lpos<<" "<<rpos<<'\n'*/;
//			if(du!=29)continue;
//			cout<<att<<" "<<id<<" "<<tim<<'\n';
			while(tim>=0){
				if(att<pp[lpos].a&&att<pp[rpos].a)break;
				if(op){if(rpos>n)break;
					while(tim>=0){
//						cout<<tim<<'\n';
						if(rpos>n){tim=-1;break;}
						if(tim<(pp[rpos].x-id)){tim=-1;break;}
						tim-=(pp[rpos].x-id),id=pp[rpos].x;
						if(att<pp[rpos].a){op^=1;break;}
						att+=pp[rpos].a,++rpos;
					}
				}
				else{if(lpos<1)break;
					while(tim>=0){
						if(lpos<1){tim=-1;break;}
						if(tim<(id-pp[lpos].x)){tim=-1;break;}
						tim-=(id-pp[lpos].x),id=pp[lpos].x;
						if(att<pp[lpos].a){op^=1;break;}
						att+=pp[lpos].a,--lpos;
					}
				}
			}print(att),putchar(' ');
		}putchar('\n');
	}
	int work(){
		read(T);rep(i,1,T)solve();return 0;
	}
}
namespace sp_C{
	struct mowu{
		int a,x,s;
	}pp[500005];
	struct Segment_Tree{
		int l,r,mx;
	}p[2000005]; 
	int att,id,tim;
	void push_up(int now){p[now].mx=max(p[now*2].mx,p[now*2+1].mx);}
	void build(int l,int r,int now){
		p[now].l=l,p[now].r=r,p[now].mx=-inf;
		if(l==r)return p[now].mx=pp[l].a-pp[l-1].s,void();
		build(l,((l+r)>>1),now*2),build(((l+r)>>1)+1,r,now*2+1),push_up(now);
	}
	int find_lst(int now){
		int res=n+1,l=1,r=n;while(l<=r){
			int mid=((l+r)>>1);
			if(now<pp[mid].x)res=mid,r=mid-1;
			else l=mid+1;
		}return res-1;
	}
	int get_id(int l,int r,int now,int tar){
		if(p[now].mx<=tar)return 0;
		if(p[now].l==p[now].r)return p[now].l;
		int res=get_id(l,r,now*2,tar);
		if(!res&&((p[now].l+p[now].r)>>1)<r)res=get_id(l,r,now*2+1,tar);
		return res;
	}
	void solve(){
		read(n,q);rep(i,1,n)read(pp[i].a),pp[i].s=pp[i-1].s+pp[i].a;rep(i,1,n)read(pp[i].x);
		build(1,n,1);rep(i,1,q){read(att,id,tim);
			int mxid=find_lst(id+tim);
			int res=get_id(1,mxid,1,att);
			if(!res)print(att+pp[mxid].s);else print(att+pp[res-1].s);putchar(' ');
		}putchar('\n');
	}
	int work(){
		read(T);rep(i,1,T)solve();return 0;
	}
}
namespace big{
	struct mowu{
		int a,x,s;
	}pp[500005];
	struct Segment_Tree{
		int l,r,mx[2];
	}p[2000005]; 
	int att,id,tim,lpos,rpos;
	constexpr int sinf=1e15;
	bool op;
	void push_up(int now){rep(i,0,1)p[now].mx[i]=max(p[now*2].mx[i],p[now*2+1].mx[i]);}
	void build(int l,int r,int now){
		p[now].l=l,p[now].r=r,p[now].mx[0]=p[now].mx[1]=-inf;
		if(l==r)return p[now].mx[0]=pp[l].a-pp[l-1].s,p[now].mx[1]=pp[l].a+pp[l].s,void();
		build(l,((l+r)>>1),now*2),build(((l+r)>>1)+1,r,now*2+1),push_up(now);
	}
	int get_id_fir(int l,int r,int now,int tar){
		if(p[now].mx[0]<=tar)return 0;
		if(p[now].l==p[now].r)return p[now].l;
		int res=0;
		if(!res&&((p[now].l+p[now].r)>>1)>=l)res=get_id_fir(l,r,now*2,tar);
		if(!res&&((p[now].l+p[now].r)>>1)<r)res=get_id_fir(l,r,now*2+1,tar);
		return res;
	}
	int get_id_sec(int l,int r,int now,int tar){
		if(p[now].mx[1]<=tar)return 0;
		if(p[now].l==p[now].r)return p[now].l;
		int res=0;
		if(!res&&((p[now].l+p[now].r)>>1)<r)res=get_id_sec(l,r,now*2+1,tar);
		if(!res&&((p[now].l+p[now].r)>>1)>=l)res=get_id_sec(l,r,now*2,tar);
		return res;
	}
	int find_id(int now){
		int res=n+1,l=1,r=n;while(l<=r){
			int mid=((l+r)>>1);
			if(now<=pp[mid].x)res=mid,r=mid-1;
			else l=mid+1;
		}return res;
	}
	int find_lst_r(int now){
		int res=n+1,l=1,r=n;while(l<=r){
			int mid=((l+r)>>1);
			if(now<pp[mid].x)res=mid,r=mid-1;
			else l=mid+1;
		}return res-1;
	}
	int find_lst_l(int now){
		int res=0,l=1,r=n;while(l<=r){
			int mid=((l+r)>>1);
			if(now>pp[mid].x)res=mid,l=mid+1;
			else r=mid-1;
		}return res+1;
	}
	void solve(/*int du*/){
		read(n,q);rep(i,1,n)read(pp[i].a),pp[i].s=pp[i-1].s+pp[i].a;rep(i,1,n)read(pp[i].x);
//		if(du==72){cout<<n<<" "<<q<<'\n';
//			rep(i,1,n)cout<<pp[i].a<<" ";cout<<'\n';
//			rep(i,1,n)cout<<pp[i].x<<" ";cout<<'\n';
//		}
		pp[0].x=-sinf,pp[n+1].x=sinf;
		build(1,n,1);rep(i,1,q){read(att,id,tim),rpos=find_id(id),lpos=rpos-1,op=1;
//			if(du!=72)continue;
//			cout<<att<<" "<<id<<" "<<tim<<'\n';
			while(tim>=0){
//				if(i==1)cout<<tim<<" "<<id<<" "<<att<<" "<<lpos<<" "<<rpos<<" "<<op<<'\n';
				if(att<pp[lpos].a&&att<pp[rpos].a)break;
				if(op){if(rpos>n)break;
					int mxid=find_lst_r(id+tim);
					if(rpos>mxid)break;
					int res=get_id_fir(rpos,mxid,1,att-pp[rpos-1].s);
//					if(n==6&&i==1)cout<<mxid<<" "<<res<<" "<<att-pp[rpos-1].s<<'\n';
					if(!res)att+=pp[mxid].s-pp[rpos-1].s,rpos=mxid+1,tim-=pp[rpos].x-id,id=pp[rpos].x;
					else att+=pp[res-1].s-pp[rpos-1].s,rpos=res,tim-=pp[rpos].x-id,id=pp[rpos].x;op^=1;
				}
				else{if(lpos<1)break;
					int miid=find_lst_l(id-tim);
					if(lpos<miid)break;
					int res=get_id_sec(miid,lpos,1,att+pp[lpos].s);
//					if(n==6&&i==1)cout<<miid<<" "<<res<<'\n';
					if(!res)att+=pp[lpos].s-pp[miid-1].s,lpos=miid-1,tim-=id-pp[lpos].x,id=pp[lpos].x;
					else att+=pp[lpos].s-pp[res].s,lpos=res,tim-=id-pp[lpos].x,id=pp[lpos].x;op^=1;
				}
			}print(att),putchar(' ');
		}putchar('\n');
	}
	void work(){
		read(T);rep(i,1,T)solve(/*i*/);
	}
}
signed main(){
	hyc_cdo_jmr_baoyouwo_AC
	ztyroy_AK_NOIP2026
//	freopen("brave10.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C);
	if(1<=C&&C<=9)return small::work();
	if(15<=C&&C<=17)return sp_C::work();
//	return small::work();
	big::work();
	made_by_ztyroy
}
/*
fc/n /w D:\work\brave8.ans D:\work\brave.out
*/