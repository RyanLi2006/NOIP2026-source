#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define mkp make_pair
#define all(x) x.begin(),x.end()
#define SZ(x) ((int)x.size())
#define inf 1000000000
#define infll 1000000000000000000ll
using namespace std;
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
bool ST;
void fre(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
}
int testid;
const int maxn=500005;
int n,Q;
ll a[maxn],st[20][maxn],pre[maxn],px[maxn];
inline ll qmax(int l,int r){
	int t=31^__builtin_clz(r-l+1);
	return max(st[t][l],st[t][r-(1<<t)+1]);
}
inline int find1(ll x,ll b){
	int u=lower_bound(px+1,px+n+1,x)-px;
	if(u==n+1)return u;
	int l=u,r=n,pos=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(qmax(u,mid)>b)pos=mid,r=mid-1;
		else l=mid+1;
	}
	return pos;
}
inline int find2(ll x,ll b){
	int u=upper_bound(px+1,px+n+1,x)-px-1;
	if(!u)return u;
	int l=1,r=u,pos=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(qmax(mid,u)>b)pos=mid,l=mid+1;
		else r=mid-1;
	}
	return pos;
}
void solve(int cid){
	cin>>n>>Q;
	F(i,1,n)cin>>a[i],st[0][i]=a[i],pre[i]=pre[i-1]+a[i];
	F(j,1,__lg(n))F(i,1,n-(1<<j)+1)st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
	F(i,1,n)cin>>px[i];
	F(id,1,Q){
		ll b,y,t;cin>>b>>y>>t;
		ll L=y,R=y;
		bool op=0;
		ll lst=0,last=0;
		for(;;){
			if(t<=0||(last==b)){
				cout<<b<<" \n"[id==Q];
				break;
			}
			if(op==0){
				int u=find1(y+1,b);
				if(u==n+1||t<px[u]-y){
					int r=upper_bound(px+1,px+n+1,y+t)-px-1;
					int l=lower_bound(px+1,px+n+1,y+1)-px;
					if(l<=r)b+=pre[r]-pre[l-1];
					cout<<b<<" \n"[id==Q];
					break;
				}
				int l=lower_bound(px+1,px+n+1,y+1)-px;
				t-=px[u]-y;
				b+=pre[u-1]-pre[l-1];
				if(b>=a[u]){
					b+=a[u],R=y=px[u];
					lst=0;
					continue;
				}
				last=lst,lst=b;
				t-=abs(px[u]-L),y=L,R=px[u]-1,op=1;
				continue;
			}
			int u=find2(y-1,b);
			if(u==0||t<y-px[u]){
				int l=lower_bound(px+1,px+n+1,y-t)-px;
				int r=upper_bound(px+1,px+n+1,y-1)-px-1;
				if(l<=r)b+=pre[r]-pre[l-1];
				cout<<b<<" \n"[id==Q];
				break;
			}
			int r=upper_bound(px+1,px+n+1,y-1)-px-1;
			t-=y-px[u];
			b+=pre[r]-pre[u];
			if(b>=a[u]){
				b+=a[u],y=L=px[u];
			} else{
				last=lst,lst=b;
				t-=abs(px[u]-R),y=R,L=px[u]+1,op=0;
			}
		}
	}
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;cin>>testid>>T;
	F(i,1,T)solve(i);
	cerr<<"time used: "<<((double)clock()/CLOCKS_PER_SEC)<<endl;
	cerr<<"memory used: "<<(abs(&ST-&ED)/1024.0/1024.0)<<" MiB"<<endl;
}
// g++ b.cpp -o a -std=c++14 -O2