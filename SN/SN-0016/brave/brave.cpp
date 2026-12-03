// SN-0016 周炜恒 西安高新一中沣东中学
#include<bits/stdc++.h>
#define int long long
using namespace std;

bool Bg;
struct IO{
	char buf[1<<20],*p1,*p2,*p3;
	short st[105];
	IO(){p1=p2=p3=buf;}~IO(){clear();}
	inline void clear(){fwrite(buf,p3-buf,1,stdout);}
	inline char gc(){return p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++;}
	inline void pc(char x){p3-buf<1<<20?(*p3++=x):(clear(),p3=buf,*p3++=x);}
	template<typename T>inline IO &operator>>(T &x){
		char c=gc();
		bool fl=(x=0);
		while(c<'0'||c>'9') fl|=c=='-',c=gc();
		while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c^48),c=gc();
		return fl?x=-x:0,*this;
	}
	template<typename T>inline IO &operator<<(T x){
		if(x<0) pc('-'),x=-x;
		do st[++st[0]]=x%10,x/=10;while(x);
		while(st[0]) pc(st[st[0]--]+'0');
		return *this;
	}
	inline IO &operator<<(char x){return pc(x),*this;}
}fin,fout;
const int maxn=5e5+15;
int _,TT,n,q,a[maxn],X[maxn],sum[maxn];
struct ST{
	int st[20][maxn];
	void build(bool fl){
		if(fl) for(int i=1;i<=n;i++) st[0][i]=a[i]-sum[i-1];
		else for(int i=1;i<=n;i++) st[0][i]=a[i]+sum[i];
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
			}
		}
	}
	int query(int l,int r){
		int x=__lg(r-l+1);
		return max(st[x][l],st[x][r-(1<<x)+1]);
	}
}S,T;
int findR(int p,int y){
	if(p>n) return n;
	int l=p,r=n,res=p-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(y-sum[p-1]>=S.query(p,mid)) res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
int findL(int p,int y){
	if(p<1) return 1;
	int l=1,r=p,res=p+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(y+sum[p]>=T.query(mid,p)) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
bool Ed;
signed main(){
//	return system("fc out.out brave7.ans /n"),0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cerr<<(&Ed-&Bg)/1048576.0<<"MB\n";
	fin>>_>>TT;
	for(int ii=1;ii<=TT;ii++){
		fin>>n>>q;
		for(int i=1;i<=n;i++) fin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) fin>>X[i];
		S.build(1);
		T.build(0);
		X[0]=-1e18,X[n+1]=1e18;
		for(int id=1;id<=q;id++){
			int b,y,r;
			fin>>b>>y>>r;
			int pos=lower_bound(X+1,X+n+1,y)-X;
			int L=pos-1,R=pos;
			while(1){
				int tl=L,tr=R;
				int tmp=findR(R,b)+1;
				if(X[tmp]-y>=r){
					int p=upper_bound(X+1,X+n+1,y+r)-X-1;
					p=min(p,tmp-1);
					b+=max(0ll,sum[p]-sum[R-1]);
					break;
				}
				b+=sum[tmp-1]-sum[R-1];
				r-=X[tmp]-y,y=X[tmp],R=tmp;
				tmp=findL(L,b)-1;
				if(y-X[tmp]>=r){
					int p=lower_bound(X+1,X+n+1,y-r)-X;
					p=max(p,tmp+1);
					b+=max(0ll,sum[L]-sum[p-1]);
					break;
				}
				b+=sum[L]-sum[tmp];
				r-=y-X[tmp],y=X[tmp],L=tmp;
				if(tl==L&&tr==R) break;
			}
			fout<<b<<" \n"[id==q];
		}
		for(int i=1;i<=n;i++) a[i]=sum[i]=X[i]=0;
	}
	return 0;
}
