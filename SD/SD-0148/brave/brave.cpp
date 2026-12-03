#include <bits/stdc++.h>
#define int long long
using namespace std;
int tr[3][3000005];
inline int ls(int x){
	return x<<1;
}
inline int rs(int x){
	return x<<1|1;
}
inline void pushup(int x){
	tr[1][x]=max(tr[1][ls(x)],tr[1][rs(x)]);
	tr[2][x]=max(tr[2][ls(x)],tr[2][rs(x)]);
}
int a[3000005],pre[3000005];
void build(int x,int l,int r){
	if(l==r){
		tr[1][x]=a[l]-pre[l-1];
		tr[2][x]=a[l]+pre[l];
		return ;
	}
	int mid=l+r>>1;
	build(ls(x),l,mid);
	build(rs(x),mid+1,r);
	pushup(x);
}
int query(int x,int l,int r,int L,int R,int k,int p){
	if(L>R) return -1;
	if(l==r){
		if(tr[p][x]>k) return l;
		return -1;	
	}
	int mid=l+r>>1;
	if(L<=l&&r<=R){
		if(p==1){
			if(tr[p][ls(x)]>k){
				return query(ls(x),l,mid,L,R,k,p);
			}
			if(tr[p][rs(x)]>k){
				return query(rs(x),mid+1,r,L,R,k,p);
			}
		}
		else{
			if(tr[p][rs(x)]>k){
				return query(rs(x),mid+1,r,L,R,k,p);
			}
			if(tr[p][ls(x)]>k){
				return query(ls(x),l,mid,L,R,k,p);
			}
		}
		return -1;
	}
	if(L<=mid&&mid<R){
		if(p==1){
			int s1=query(ls(x),l,mid,L,R,k,p);
			if(s1!=-1) return s1;
			return query(rs(x),mid+1,r,L,R,k,p);
		}
		int s1=query(rs(x),mid+1,r,L,R,k,p);
		if(s1!=-1) return s1;
		return query(ls(x),l,mid,L,R,k,p);;
	}
	if(L<=mid){
		return query(ls(x),l,mid,L,R,k,p);
	}
	return query(rs(x),mid+1,r,L,R,k,p);
}
int n,q;
int x[3000005];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	build(1,1,n);
	for(int i=1;i<=n;++i) cin>>x[i];
	x[n+1]=x[n];
	pre[n+1]=pre[n];
	x[0]=x[1];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue ;
		}
		int p=lower_bound(x+1,x+1+n,y)-x;
		int nr=p,nl=p-1;
		r-=(x[nr]-y);
		if(r<0){
			cout<<b<<' ';
			continue ;
		}
		int lstx=x[nr];
		while(1){
			int tl=nl,tr=nr;
			int t=query(1,1,n,nr,n,b-pre[nl],1);
			if(t==-1){
				t=n+1;
			}
			if(x[t]-lstx>r){
				r+=lstx;
				int tmp=upper_bound(x+1,x+1+n,r)-x;
//				cout<<tmp<<'\n';
				nr=max(tmp,nr);
//				cout<<<<'\n';
				break ;
			}
			nr=t;
			r-=(x[t]-lstx);
			if(t>n){
				break ;
			} 
			t=query(1,1,n,1,nl,pre[nr-1]+b,2);
			if(t==-1){
				t=0;
			}
			if(x[nr]-x[t]>r){
				int tmp=lower_bound(x+1,x+1+n,x[nr]-r)-x;
				--tmp;
				nl=min(nl,tmp);
				break ;
			}
			r-=(x[nr]-x[t]);
			nl=t;
			if(t<1) break ;
			if(nl==tl&&nr==tr) break ;
			lstx=x[nl];
		}
		cout<<b+pre[nr-1]-pre[nl]<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,t;
	cin>>C>>t;
	while(t--){
		solve();
	}
} 
