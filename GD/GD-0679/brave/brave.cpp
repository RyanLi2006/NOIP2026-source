#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define sc second
#define gc() getchar()
const int N=5e5+7;
const ll INF=3e17;
int tid,t,n,q;
struct Node{
	ll a,x;
	bool operator<(const Node &other)const&{ return x<other.x; }
	bool operator>(const Node &other)const&{ return x>other.x; }
}a[N];
struct NodeC{
	ll a,x;
	bool operator<(const NodeC &other)const&{ return a<other.a; }
	bool operator>(const NodeC &other)const&{ return a>other.a; }
};
set<Node>sa,sb;
stack<Node>ska,skb;
ll read(){
	ll su=1,pp=0;char c=gc();
	while(c<'0' || c>'9'){
		if(c=='-') su=-1;
		c=gc();
	}
	while(c>='0' && c<='9'){
		pp=(pp<<1)+(pp<<3)+c-48;
		c=gc();
	}
	return su*pp;
}
void solve(){
	ll b=read(),y=read(),rr=read();
	ll l=y,r=y;
	ll pre=INF,prere=INF;
	bool rev=0;
	while(rr){
		prere=pre;
		pre=y;
		if(!rev){
			Node nxt=*sa.lower_bound({b,r});
			if(nxt.a==-1) break;
			ll d=abs(nxt.x-y);
			if(d>rr) break;
			rr-=d;y=r=nxt.x;
			if(nxt.a>b) rev=1;
			else{
				b+=nxt.a;
				sa.erase(nxt);
				//sb.erase({nxt.a,-nxt.x});
				ska.push(nxt);
			}
		}else{
			Node nxt=*sb.lower_bound({b,-l});
			nxt.x=-nxt.x;
			if(nxt.a==-1) break;
			ll d=abs(nxt.x-y);
			if(d>rr) break;
			rr-=d;y=l=nxt.x;
			if(nxt.a>b) rev=0;//,cout<<"vis["<<y<<"]"<<"++,="<<vis[y]<<"\n";
			else{
				b+=nxt.a;
				//sa.erase(nxt);
				sb.erase({nxt.a,-nxt.x});
				skb.push({nxt.a,-nxt.x});
			}
		}
		if(prere==y) break;
		//cerr<<"goto:"<<y<<" b="<<b<<" rr="<<rr<<" l="<<l<<" r="<<r<<endl;
	}
	cout<<b;
	if(q!=0) cout<<" ";
	while(!ska.empty()){
		sa.insert(ska.top());
		ska.pop();
	}
	while(!skb.empty()){
		sb.insert(skb.top());
		skb.pop();
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	tid=read();t=read();
	if(tid>=15 && tid<=17){
		while(t--){
			n=read();q=read();
			for(int i=1;i<=n;++i) a[i].a=read();
			for(int i=1;i<=n;++i) a[i].x=read();
			for(int i=1;i<=n;++i) sb.insert({a[i].a,-a[i].x});
			vector<ll>pre(n+2,0),nd(n+2,INF);
			set<NodeC>ss;ss.insert({INF,INF});
			sb.insert({0,INF});
			nd[0]=0;
			for(int i=1;i<=n;++i){
				nd[i]=max(nd[i-1],a[i].a-pre[i-1]);
				if(nd[i]<0) nd[i]=0;
				pre[i]=pre[i-1]+a[i].a;
				ss.insert({nd[i],a[i].x});
			}
			while(q--){
				ll b=read(),y=read(),rr=read();
				ll far=y+rr;
				ll fd=(*ss.upper_bound({b,y})).x;
				y=min(fd,far);
//				Node now=*sb.upper_bound({b,-y,0});
				int l=1,r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(nd[mid]>b || a[mid].x>y) r=mid-1;
					else l=mid;
				}
				if(b<nd[1]) cout<<b;
				else cout<<b+pre[l];
				//cout<<" fd:"<<fd<<" far:"<<far<<" b:"<<b<<" add="<<pre[l]<<" pos="<<l<<"\n";
				if(q!=0) cout<<" ";
			}
			cout<<"\n";
		}
	}else{
		while(t--){
			n=read();q=read();
			for(int i=1;i<=n;++i) a[i].a=read();
			for(int i=1;i<=n;++i) a[i].x=read();
			for(int i=1;i<=n;++i) sa.insert(a[i]),sb.insert({a[i].a,-a[i].x});
			sa.insert({-1,INF});sa.insert({-1,-INF});
			sb.insert({-1,INF});sb.insert({-1,-INF});
			while(q--) solve();
			sa.clear();sb.clear();
			cout<<"\n";
		}
	}
	return 0;
}//C:\\Windows\\System32\\fc.exe
//C:\\Windows\\System32\\fc.exe /N brave.out brave7.ans
