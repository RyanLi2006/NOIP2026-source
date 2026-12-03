#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q;
ll a[N],p[N];
ll ans;

//1
struct FHQ{
	int ls,rs;
	int val,prt,siz;
}fhq[N];
int rt,tot;
void init(){
	rt=tot=0;
}
int nw(int k){
	fhq[++tot]=FHQ{0,0,k,rand(),1};
	return tot;
}
void push_up(int x){
	fhq[x].siz=fhq[fhq[x].ls].siz+fhq[fhq[x].rs].siz+1;
}
void split(int x,int k,int& l,int& r){
	if(!x){
		l=r=0;
		return;
	}
	if(k<fhq[x].val){
		r=x;
		split(fhq[x].ls,k,l,fhq[x].ls);
	}else{
		l=x;
		split(fhq[x].rs,k,fhq[x].rs,r);
	}
	push_up(x);
//	cout<<"split: "<<l<<" "<<r<<"\n";
}
int merge(int l,int r){
	if(!l||!r){
		return l+r;
	}
	if(fhq[l].prt>fhq[r].prt){
		fhq[l].rs=merge(fhq[l].rs,r);
		push_up(l);
		return l;
	}else{
		fhq[r].ls=merge(l,fhq[r].ls);
		push_up(r);
		return r;
	}
}
void ins(int k){
	int l=0,r=0;
	split(rt,k,l,r);
	rt=merge(merge(l,nw(k)),r);
}
void del(int k){
	int l=0,r=0,t=0;
	split(rt,k,l,r);
	split(l,k-1,l,t);
	t=merge(fhq[t].ls,fhq[t].rs);
	rt=merge(merge(l,t),r);
}
int qpre(int k){
	int l=0,r=0;
	split(rt,k-1,l,r);
	int x=l;
	while(fhq[x].rs) x=fhq[x].rs;
	rt=merge(l,r);
	return fhq[x].val;
}
int qsuf(int k){
	int l=0,r=0;
	split(rt,k,l,r);
	int x=r;
	while(fhq[x].ls) x=fhq[x].ls;
	rt=merge(l,r);
	return fhq[x].val;
}

//A
bool mon[N];
map<int,int> mp;

//C
ll pre[N],need[N];

void sol1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int k=lower_bound(p+1,p+n+1,y)-p;
		ans=b;
		if(k!=n+1){
			init();
			for(int i=1;i<=n;i++) ins(i);
			int lose=0;
			ll d=p[k]-y;
			int di=1;
			while(1){
				if(k==0){
//					cout<<"\n";
//					for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<"\n";
//					for(int i=1;i<=n;i++) cout<<p[i]<<" ";cout<<"\n";
//					cout<<b<<" "<<y<<" "<<r<<" ";
//					exit(0);
					break;
				}
				if(d>r) break;
				if(ans>=a[k]){
					ans+=a[k];
					del(k);
					lose=0;
					if((di<0&&k==1)||(di>0&&k==n)) break;
				}else{
					if(di>0&&k==1) break;
					di*=-1;
					lose++;
					if(lose==2) break;
				}
				if(di>0){
					int nxt=qsuf(k);
					d+=p[nxt]-p[k];
					k=nxt;
				}else{
					int nxt=qpre(k);
					d+=p[k]-p[nxt];
					k=nxt;
				}
			}
		}
		cout<<ans;
		if(q) cout<<" ";
	}
	cout<<"\n";
}

void solA(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	mp.clear();
	for(int i=1;i<=n;i++) mp[p[i]]=i;
	mon[0]=false;
	while(q--){
		for(int i=1;i<=n;i++) mon[i]=true;
		ll b,y,r;
		cin>>b>>y>>r;
		int di=1;
		ans=b;
		while(r--){
			y+=di;
			if(y==p[n]+1||y==p[1]-1) break;
			int k=mp[y];
			if(mon[k]){
				if(ans>=a[k]){
					ans+=a[k],mon[k]=false;
				}else{
					di*=-1;
				}
			}
		}
		cout<<ans;
		if(q) cout<<" ";
	}
	cout<<"\n";
}

void solC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	pre[0]=need[0]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) need[i]=max(need[i-1],a[i]-pre[i-1]);
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		ll res1=upper_bound(p+1,p+n+1,y+r)-p-1;
		ll res2=upper_bound(need+1,need+n+1,b)-need-1;
		ans=b+pre[min(res1,res2)];
//		cout<<ans<<" ";
		cout<<ans;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
void Solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int C,T=1;
	cin>>C;
	cin>>T;
	while(T--){
		if(4<=C&&C<=6){
			solA();
		}else if(15<=C&&C<=17){
			solC();
		}else{
			sol1();
		}
	}
}
