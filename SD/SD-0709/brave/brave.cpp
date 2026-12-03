#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"

const int N=1e6+5,M=3005,inf=1e18;

int n,q,a[N],x[N],lm[N],rm[N],st[N],sum[N],top,MAXX,cid,ans[N];

struct QueRY{
	int B,Y,R,idx;
}Q[N];

int Findf(int pos){
	int l=0,r=n+1,ans=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=pos) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}

void Task1(){
	int b,y,tim; cin>>b>>y>>tim;
	int pos=Findf(y),fl=0;
	int l=pos-1,r=pos+1;
	if(tim<x[pos]-y){
		cout<<b<<" ";
		return ;
	}
	tim=tim-x[pos]+y;
	if(b>=a[pos]) b+=a[pos];
	else r=pos,fl=1;
	while(1<=pos&&pos<=n&&tim){
		while(r<=n+1&&fl==0){
			if(tim<x[r]-x[pos]){
				cout<<b<<" ";
				return ;
			}
			tim=tim+x[pos]-x[r]; pos=r;
			if(b<a[r]){
				fl=1;
				break;
			}
			else b+=a[r],r++;
		}
		while(l&&fl){
			if(tim<x[pos]-x[l]){
				cout<<b<<" ";
				return ;
			}
			tim=tim+x[l]-x[pos]; pos=l;
			if(b<a[l]){
				fl=0;
				break;
			}
			else b+=a[l],l--;
		}
		if((fl==1&&l==0)||(fl==0&&r==n+1)) break;
		if(b<a[l]&&b<a[r]) break;
	}cout<<b<<" ";
	return ;
}

void Task2(){
	int b,y,tim; cin>>b>>y>>tim;
	int pos=Findf(y),fl=0;
	int l=pos-1,r=pos+1;
	if(tim<x[pos]-y){
		cout<<b<<" ";
		return ;
	}
	tim=tim-x[pos]+y;
	if(b>=a[pos]) b+=a[pos];
	else r=pos,fl=1;
	while(1<=pos&&pos<=n&&tim){
		while(r<=n+1&&fl==0){
			if(tim<x[r]-x[pos]){
				cout<<b<<" ";
				return ;
			}
			tim=tim+x[pos]-x[r]; pos=r;
			if(b<a[r]){
				fl=1;
				break;
			}
			else b+=a[r],r++;
			if(b>=MAXX){
				int P=Findf(x[pos]+tim);
				b+=sum[P-1]-sum[pos];
				cout<<b+(x[pos]+tim==x[P]?a[P]:0)<<" ";
				return ;
			}
		}
		while(l&&fl){
			if(tim<x[pos]-x[l]){
				cout<<b<<" ";
				return ;
			}
			tim=tim+x[l]-x[pos]; pos=l;
			if(b<a[l]){
				fl=0;
				break;
			}
			else b+=a[l],l--;
			if(b>=MAXX){
				int P=Findf(x[pos]-tim);
				b+=sum[l]-sum[P-1];
				cout<<b+(x[pos]-tim==x[P-1]?a[P-1]:0)<<" ";
				return ;
			}
		}
		if((fl==1&&l==0)||(fl==0&&r==n+1)) break;
		if(b<a[l]&&b<a[r]) break;
	}cout<<b<<" ";
	return ;
}

int cmp(QueRY q,QueRY h){ return q.B<h.B; }

struct Sgt{
	#define ls (k<<1)
	#define rs (ls|1)
	struct data{ int len,minn,tag; }t[N<<1];
	void pushup(int k){
		t[k].minn=min(t[ls].minn,t[rs].minn);
		return ;
	}
	void pushdown(int k){
		int w=t[k].tag;
		if(w==inf) return ;
		t[ls].minn=min(t[ls].minn,w);
		t[ls].tag=min(t[ls].tag,w);
		t[rs].minn=min(t[rs].minn,w);
		t[rs].tag=min(t[rs].tag,w);
		t[k].tag=inf;
		return ;
	}
	void Build(int k,int l,int r){
		t[k].tag=inf;
		if(l==r){
			t[k].minn=ans[Q[l].idx];
			return ;
		}int mid=(l+r)>>1;
		Build(ls,l,mid);
		Build(rs,mid+1,r);
		pushup(k);
		return ;
	}
	void Update(int k,int l,int r,int L,int R,int w){
		if(L>R||l>r) return ;
		if(L<=l&&r<=R){
			t[k].tag=min(t[k].tag,w);
			t[k].minn=min(t[k].minn,w);
			return ;
		}pushdown(k);
		int mid=(l+r)>>1;
		if(L<=mid) Update(ls,l,mid,L,R,w);
		if(mid<R) Update(rs,mid+1,r,L,R,w);
		pushup(k);
		return ; 
	}
	int Query(int k,int l,int r,int pos){
		if(l==r) return t[k].minn;
		pushdown(k);
		int mid=(l+r)>>1;
		if(pos<=mid) return Query(ls,l,mid,pos);
		else return Query(rs,mid+1,r,pos);
	}
}T;
int Findb(int x){
	if(x<=0) return 0;
	int l=1,r=q,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(Q[mid].B<x) ans=max(ans,mid),l=mid+1;
		else r=mid-1;  
	}return ans;
}

int Find(int pos){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=pos) l=mid+1,ans=max(ans,mid);
		else r=mid-1;
	}
	return ans;
}
int t[N];

void solve(){
	MAXX=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	a[n+1]=a[0]=inf; x[n+1]=inf; x[0]=-inf;
	if(15<=cid&&cid<=17){
		memset(ans,0,sizeof ans);
		memset(Q,0,sizeof Q);
		for(int i=1;i<=q;i++){
			cin>>Q[i].B>>Q[i].Y>>Q[i].R;
			Q[i].idx=i; t[i]=Q[i].B;
			ans[i]=Find(Q[i].Y+Q[i].R); 
			if(Q[i].Y+Q[i].R<x[1]) ans[i]=0;
			else Q[i].R=Q[i].R-x[1]+Q[i].Y;
		}
		sort(Q+1,Q+q+1,cmp);
		T.Build(1,1,q);
		int tot=0;
		for(int i=1;i<=n;i++){
			T.Update(1,1,q,1,Findb(a[i]-tot),i);
			tot+=a[i];
		}
		for(int i=1;i<=q;i++){
			int to=Q[i].idx;
			ans[to]=T.Query(1,1,q,i);
		}
		for(int i=1;i<=q;i++) ans[i]=sum[ans[i]],cout<<ans[i]+t[i]<<" ";
		cout<<endl;
		return ;
	}
	while(q--){
		if(cid<=9) Task1();
		else if(10<=cid&&cid<=12) Task2();
		else Task1();
	}
	cout<<endl;
	return ;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int _T; cin>>cid>>_T;
	while(_T--) solve();
	return 0;
}
/*
g++ -std=c++14 -O2 -Wall -Wextra -static -Wl,--stack=536870912
0 1
4 3
2 3 5 8
-4 -2 0 2
1 -5 114
2 -5 114
2 -5 2

*/
