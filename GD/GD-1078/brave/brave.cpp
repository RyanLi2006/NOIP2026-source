#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500010],x[500010],s[500010],b[3000010],ct;
int ans[500010];
struct info{
	int sum;
};
struct QQ{
	int b,y,r,id;
};
vector <QQ> g[500010];
multiset <int> ss[3000010],ss2[3000010];
struct SEGTREE{
	info tr[3000010<<2];
	void pushup(int id){
		tr[id].sum=min(tr[id*2].sum,tr[id*2+1].sum);
	}
	void modify(int id,int l,int r,int qx,int y,int op,int ab){
		if(l==r){
			if(ab==0){
				if(op==0) ss[l].erase(ss[l].find(y));
				else ss[l].insert(y);
				if(ss[l].empty()) tr[id].sum=1e18;
				else tr[id].sum=*(ss[l].begin());				
			}
			else{
				if(op==0) ss2[l].erase(ss2[l].find(y));
				else ss2[l].insert(y);	
				if(ss2[l].empty()) tr[id].sum=1e18;
				else tr[id].sum=*(ss2[l].begin());	
			}
			return;
		}
		int mid=(l+r)/2;
		if(qx<=mid) modify(id*2,l,mid,qx,y,op,ab);
		if(qx>mid) modify(id*2+1,mid+1,r,qx,y,op,ab);
		pushup(id);
	}
	int query(int id,int l,int r,int ql,int qr){
		if(ql>qr) return 1e18;
		if(ql<=l&&r<=qr){
			return tr[id].sum;
		}
		int mnn=1e18;
		int mid=(l+r)/2;
		if(ql<=mid) mnn=min(mnn,query(id*2,l,mid,ql,qr));
		if(qr>mid) mnn=min(mnn,query(id*2+1,mid+1,r,ql,qr));
		return mnn;
	}
	void cle(int id,int l,int r){
		if(l>r) return;
		if(l==r){
			tr[id].sum=1e18;return;
		}
		int mid=(l+r)/2;
		cle(id*2,l,mid);
		cle(id*2+1,mid+1,r);
		pushup(id);
	}
}S1,S2;
void init(){
	for(int i=1;i<=ct;i++){
		ss[i].clear();ss2[i].clear();
	}
	for(int i=0;i<=n+1;i++){
		g[i].clear();
		a[i]=x[i]=0;
	}
	for(int i=1;i<=q;i++){
		ans[i]=0;
	}
	s[0]=0;
//	S1.cle(1,1,ct);S2.cle(1,1,ct);
	ct=0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			s[i]=s[i-1]+a[i];
			b[++ct]=a[i]+s[i];
			b[++ct]=s[i-1]-a[i];
		}
		sort(b+1,b+1+ct);
		ct=unique(b+1,b+1+ct)-b-1;
		S1.cle(1,1,ct);
		S2.cle(1,1,ct);
		for(int i=1;i<=n;i++){
			int k=lower_bound(b+1,b+1+ct,s[i-1]-a[i])-b;
			S1.modify(1,1,ct,k,x[i],1,0);
		}
//		cout<<"h\n";
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int mq=lower_bound(x+1,x+1+n,y)-x-1;
			QQ xx;xx.b=b;xx.y=y;xx.r=r;xx.id=i;
			g[mq].push_back(xx);
		}
//		cout<<"h\n";
		for(int i=0;i<=n;i++){
			if(i!=0){
				int k=lower_bound(b+1,b+1+ct,s[i-1]-a[i])-b;
				S1.modify(1,1,ct,k,x[i],0,0);
				int k2=lower_bound(b+1,b+1+ct,s[i]+a[i])-b;
				S2.modify(1,1,ct,k2,-x[i],1,1);
//				cout<<k2<<" "<<-x[i]<<endl;
			}
			for(auto tmp:g[i]){
				int bt=tmp.b,y=tmp.y,rr=tmp.r;
				int l,r;l=r=y;
				int xl,xr;xl=xr=1;
				int fx=0,bs=0;
				while(1){
					if(fx==0){
						int mq=upper_bound(x+1,x+1+n,l)-x-1;
//						cout<<tmp.id<<" "<<i<<" "<<s[mq]-bt<<" ";
						int sl=lower_bound(b+1,b+1+ct,s[mq]-bt)-b;
//						cout<<sl<<" "<<ct<<" ";
						int qq=S1.query(1,1,ct,1,sl-1);
//						cout<<tmp.id<<" "<<qq<<" "<<l<<endl;
						if(qq==r){
							xl=xr=0;
							break;
						}
						bs+=qq-l;
						if(bs>rr){
							bs-=qq-l;
							if(l+rr-bs>=r){
								r=l+rr-bs;
								xr=1;									
							}
							break;
						}
						else if(bs==rr){
							bs-=qq-l;
							if(l+rr-bs>=r){
								r=l+rr-bs;
								xr=0;									
							}
							break;
						}
						r=qq;xr=0;
					}
					else{
						int mq=lower_bound(x+1,x+1+n,r)-x;
//						cout<<tmp.id<<" "<<i<<" "<<s[mq-1]+bt<<" ";
						int sr=upper_bound(b+1,b+1+ct,s[mq-1]+bt)-b-1;
//						cout<<sr<<" "<<b[sr]<<" "<<ct<<" ";
						int qq=-S2.query(1,1,ct,sr+1,ct);
//						cout<<tmp.id<<" "<<qq<<" "<<r<<endl;
						if(qq==l){
							xl=xr=0;
							break;	
						}
						bs+=r-qq;
						if(bs>rr){
							bs-=(r-qq);
							if(l>=r-(rr-bs)){
								l=r-(rr-bs);xl=1;
							}
							break;
						}
						else if(bs==rr){
							bs-=(r-qq);
							if(l>=r-(rr-bs)){
								l=r-(rr-bs);xl=0;
							}
							break;
						} 
						l=qq;
						xl=0;
					}
					fx^=1;
				}
				int ql=lower_bound(x+1,x+1+n,(xl?l:l+1))-x;
				int qr=upper_bound(x+1,x+1+n,(xr?r:r-1))-x-1;
				ans[tmp.id]=s[qr]-s[ql-1]+bt;
//				cout<<tmp.id<<" "<<ql<<" "<<qr<<endl;
			}
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000
*/
