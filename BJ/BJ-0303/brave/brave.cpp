#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
inline int read(){
	int x=0,f=1; char c=getchar();
	while(!isdigit(c)){ if(c=='-') f=-1; c=getchar();}
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return x*f;
}
const int N=1e6+5;
int n,a[N],pos[N];
/*
namespace sgt{
#define ls (x<<1)
#define rs (x<<1|1)
#define mid ((l+r)>>1)
	int s[N<<2],mx[N<<2],mn[N<<2];
	int t[N<<2];
	void update(int x){
		s[x]=s[ls]+s[rs];
		mx[x]=max(mx[ls],mx[rs]);
		mn[x]=min(mn[ls],mn[rs]);
	}
	void addtag(int x,int l,int r,int k){
		s[x]+=k*(r-l+1);
		mx[x]+=k;
		mn[x]+=k;
		t[x]+=k;
	}
	void pushdown(int x,int l,int r){
		if(t[x]){
			addtag(ls,l,mid),addtag(rs,mid+1,r);
			t[x]=0;
		}
	}
	void modify(int x,int l,int r,int ql,int qr,int k){
		if(ql>qr) return ;
		if(ql<=l && r<=qr){
			addtag(x,l,r,k);
			return ;
		}
		pushdown(x,l,r);
		if(ql<=mid) modify(ls,l,mid,ql,qr,k);
		if(qr>mid) modify(rs,mid+1,r,ql,qr,k);
		update(x);
	}
	void query(int x,int l,int r,int ql,int qr,int &rs,int &rx,int &rn){
		if(ql>qr){
			rs=0,rx=-1e18,rn=1e18;
			return ;
		}
		if(ql<=l && r<=qr){
			rs=s[x],rx=mx[x],rn=mn[x];
			return ;
		}
		pushdown(x,l,r);
		rs=0,rx=-1e18,rn=1e18;
		if(ql<=mid){
			int ts,tx,tn;
			query(ls,l,mid,ql,qr,ts,tx,tn);
			rs+=ts,rx=max(rx,tx),rn=min(tn,rn);
		}
		if(ql>mid){
			int ts,tx,tn;
			query(rs,mid+1,r,ql,qr,ts,tx,tn);
			rs+=ts,rx=max(rx,tx),rn=min(tn,rn);
		}
	}
	void build(int x,int l,int r){
		if(l==r){
			s[x]=mx[x]=mn[x]=a[l];
			return ;
		}
		build(ls,l,mid),build(rs,mid+1,r);
		update(x);
	}
#undef mid
}
*/

int d1[N],d2[N];
int lg2[N];
struct Spta{
	int mx[N][20];
	void build(int *p){
		rep(i,1,n) mx[i][0]=p[i];
		rep(k,1,19){
			rep(i,1,n){
				mx[i][k]=max(mx[i][k-1],mx[i+(1ll<<(k-1))][k-1]);
			}
		}
	}
	int ask(int l,int r){
		if(l>r) return -1e9;
		int k=lg2[r-l+1];
		return max(mx[l][k],mx[r-(1ll<<k)+1][k]);
	}
} st[2];
int nl,nr,ans;
int pre[N],suf[N];
set<int> s;
bool query(int b,int &y,int &r,bool dir){
	if(r<0) return false;
	bool flag=1;
	if(!dir){
		int beg=lower_bound(pos+1,pos+n+1,y)-pos;
		b-=pre[beg-1];
		int ll=max(beg,nr),rr=n+1;
		int res=ll;
		while(ll<=rr){
			int mid=(ll+rr)>>1;
			if(st[0].ask(nr+1,mid)>b) rr=mid-1;
			else res=max(res,mid+1),s.insert(res),ll=mid+1;
		}
		ll=rr=res;
		int actr=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
		//cout<<"res"<<res<<" "<<actr<<endl;
		res=min(res,actr);
		r-=pos[res]-y;
		y=pos[res];
		nr=max(nr,res);
		if(st[0].ask(nr,n)<=b){
			nr=max(nr,min(actr,n));
			s.insert(nr);
			return false;
		}
		/*if(pos[ll]-pos[beg]>r) flag=0;
		if(pos[res]>r+y){
			nr=upper_bound(pos+1,pos+n+1,y+r)-pos;
//			cout<<"oob"<<res<<" "<<y<<" "<<r<<" "<<nr<<endl;
			return false;
		}
		if(res>=n){
			nr=n+1;
			return false;
		}
		r-=pos[rr]-y,y=pos[rr],nl=rr;
		if(r<0) return false;*/
		//cout<<"run"<<beg<<" "<<b<<" "<<y<<" "<<r<<" "<<dir<<"end at"<<ll<<endl;
	}else{
		int beg=lower_bound(pos+1,pos+n+1,y)-pos-1;
		b-=suf[beg+1];
		int ll=0,rr=min(nl,beg),res=rr;
		while(ll<=rr){
			int mid=(ll+rr)>>1;
			if(st[1].ask(mid,nl-1)>b) ll=mid+1;
			else res=min(res,mid-1),s.insert(res),rr=mid-1;
		}
		ll=rr=res;
		int actl=lower_bound(pos+1,pos+n+1,y-r)-pos;
		res=max(res,actl);
		r-=y-pos[res];
		y=pos[res];
		nl=min(nl,res);
		if(st[1].ask(1,nl)<=b){
			nl=min(nl,max(actl,1ll));
			s.insert(nl);
			return false;
		}
		/*if(pos[beg]-pos[ll]>r) flag=0;
		if(y-pos[res]>r){
			nl=lower_bound(pos+1,pos+n+1,y-r)-pos;
			return false;
		}
		if(res<=0){
			nl=0;
			return false;
		}
		r-=y-pos[ll],y=pos[ll],nl=ll;
		if(r<0){
			return false;
		}*/
		//cout<<"run"<<beg<<" "<<b<<" "<<y<<" "<<r<<" "<<dir<<"end at"<<res<<endl;
	}
	return flag;
}	
void solve(){
	n=read();
	int q=read();
	rep(i,1,n) a[i]=read();
	rep(i,1,n) pos[i]=read();
	pos[n+1]=-1e9;
	pos[0]=1e9;
	rep(i,1,n+1) pre[i]=pre[i-1]+a[i];
	per(i,n,0) suf[i]=suf[i+1]+a[i];
	rep(i,1,n) d1[i]=a[i]-pre[i-1];
	per(i,n,1) d2[i]=a[i]-suf[i+1];
	st[0].build(d1),st[1].build(d2);
/*	rep(i,1,n) cout<<d1[i]<<" ";
	cout<<endl;
	rep(i,1,n) cout<<d2[i]<<" ";
	cout<<endl;*/
	while(q--){
		s.clear();
		int b=read(),y=read(),r=read(),dir=0;
		int ans=b,lst[2]={0},lst2[2]={0};
		nl=lower_bound(pos+1,pos+n+1,y)-pos;
		if(nl==1) s.insert(nl);
		nr=lower_bound(pos+1,pos+n+1,y)-pos-1;
		//cout<<"\nbegin"<<nl<<" "<<nr<<endl;
		while(r){
			lst2[0]=lst[0],lst2[1]=lst[1];
			lst[0]=nl,lst[1]=nr;
			//cout<<"call"<<b<<" "<<y<<" "<<r<<" "<<dir<<endl;
			if(!query(b,y,r,dir)){
				break;
			}
			//cout<<"now"<<nl<<" "<<nr<<endl;
			dir^=1;
			if(r<=0) break;
			if(nl==lst2[0]&&nr==lst2[1]) break;
		}
		//cout<<"final"<<nl<<" "<<nr<<endl;
		if(!s.count(nr)) nr--;
		if(!s.count(nl)) nl++;
		//cout<<"final"<<nl<<" "<<nr<<endl;
		if(nl>nr) printf("%lld ",b);
		else printf("%lld ",pre[nr]-pre[nl-1]+b);
	}
	puts("");
}
signed main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
	int cnt=0;
	rep(i,1,5e5){
		if((1<<cnt)<i) cnt++;
		lg2[i]=cnt;
	}
	int __=read(),_=read();
	while(_--) solve();
	return 0;
}
// zhen mei jihui le
// afo. 