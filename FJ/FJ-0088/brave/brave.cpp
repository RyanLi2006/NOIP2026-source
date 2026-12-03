#include<bits/stdc++.h>
#define eh(...) for (const auto& __VA_ARGS__)
#define pb(...) push_back(__VA_ARGS__) 
using namespace std;
using ll = long long;
const ll maxn=5e5+10;
const ll INF=3e18+10;

inline ll read(){
	ll res=0,f=1;char ch=getchar();
	while (ch<'0' || ch>'9') {if(ch=='-')f=-1;ch=getchar();}
	while (ch>='0'&&ch<='9') res=res*10+ch-'0',ch=getchar();
	return res*f;
}

int owo[maxn],pos[maxn],pre[maxn],suc[maxn];
int nxt[maxn],bul[maxn];
deque <int> Q;
vector <int> a,b,c,d,qwq,awa;
struct Node {
	int s,x,t,id;
	inline bool operator < (const Node& other) const {
		return x<other.x;
	}
}op[maxn];
int ans[maxn];
inline void ins(int u){
	if (nxt[u] && !bul[nxt[u]]) ins(nxt[u]);
	a.pb(owo[u]-pre[u-1]),b.pb(u),qwq.pb(pos[u]),bul[u]=1;
}
inline int qry1(int x){
	int l=0,r=qwq.size()-1;
	int res=r+1;
	while (l<=r){
		int mid=(l+r)/2;
		if (qwq[mid]<=x) res=mid,r=mid-1;
		else l=mid+1;
	}return res;
}
inline int qry2(int x){
	int l=0,r=b.size()-1;
	int res=-1;
	while (l<=r){
		int mid=(l+r)/2;
		if (b[mid]>=x) l=mid+1,res=mid; 
		else r=mid-1;
	}return res;
}

inline void operate(){
	int n=read(),q=read();
	for (int i=1;i<=n;++i)
		owo[i]=read();
	for (int i=1;i<=n;++i)
		pos[i]=read();
		
	pre[0]=0;
	for (int i=1;i<=n;++i)
		pre[i]=pre[i-1]+owo[i];
	
	suc[n+1]=0;
	for (int i=n;i>=1;--i)
		suc[i]=suc[i+1]+owo[i];
	
	for (int i=1;i<=q;++i){
		int s=read(),x=read(),t=read();
		op[i]={s,x,t,i};
	}
	
	sort(op+1,op+q+1);
	
	vector<int>{}.swap(a);
	vector<int>{}.swap(b);
	vector<int>{}.swap(c);
	vector<int>{}.swap(d);
	vector<int>{}.swap(qwq);
	vector<int>{}.swap(awa);
	
	for (int i=1;i<=n;++i) nxt[i]=0,bul[i]=0;
	
	while (!Q.empty()) Q.pop_front();
	for (int i=n;i>=1;--i){
		if (!Q.empty() && owo[Q.back()]-pre[Q.back()-1]<owo[i]-pre[i-1])
			Q.pop_back();
		if (!Q.empty()) nxt[i]=Q.back();
		Q.pb(i);
	}
	

	int p1=0,p2=0;
	for (int i=1;i<=q;++i){
		int s=op[i].s,x=op[i].x,t=op[i].t;
		
		while (pos[p1+1]<x && p1+1<=n){
			p1++;
			while (!c.empty() && c.back()<owo[p1]-suc[p1+1])
				c.pop_back(),d.pop_back(),awa.pop_back();
			c.pb(owo[p1]-suc[p1+1]),d.pb(p1),awa.pb(pos[p1]);
		}
		
		
		
		while (!qwq.empty() && qwq.back()<x) qwq.pop_back(),a.pop_back(),b.pop_back(); 
		
		p2=lower_bound(pos+1,pos+n+1,x)-pos;
		if (p2<=n && !bul[p2]) ins(p2);
		
		int L=lower_bound(pos+1,pos+n+1,x)-pos,R=L-1;
		for (int fl=1;;fl^=1){
			if (fl){
				int l=qry1(x+t),r=qry2(R+1);
				if (l>r) break;
				int res=-1;
				while (l<=r){
					int mid=(l+r)/2;
					if (s-pre[L-1]>=a[mid]) r=mid-1;
					else l=mid+1,res=mid;
				}
				if (res!=-1) R=b[res]-1,t-=qwq[res]-x,x=qwq[res];
				else{R=lower_bound(pos+1,pos+n+1,x+t+1)-pos-1;break;}
			}else{
				int l=lower_bound(awa.begin(),awa.end(),x-t)-awa.begin(),
					r=lower_bound(d.begin(),d.end(),L)-d.begin()-1;
				if (l>r) break;
				int res=-1;
				while (l<=r){
					int mid=(l+r)/2;
					if (s-suc[R+1]>=c[mid]) r=mid-1;
					else l=mid+1,res=mid;
				}
				if (res!=-1) L=d[res]+1,t-=x-awa[res],x=awa[res];
				else {L=lower_bound(pos+1,pos+n+1,x-t)-pos;break;}
			}
			
			if (R>=L) ans[op[i].id]=s+pre[R]-pre[L-1];
			else ans[op[i].id]=s;
		}
	}
	
	for (int i=1;i<=q;++i) printf("%d ",ans[i]);
	printf("\n");
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	
	ll c=read(),Z=read();
	while (Z--) operate();
}
