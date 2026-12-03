#include<bits/stdc++.h>
#define int long long 
#define ll long long 
#define ull unsigned long long 
#define ld long double
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],b[N],c[N],qzh[N];
struct node{
	int Max;
}tr[N<<2];
void pushup(int id){
	tr[id].Max=max(tr[id<<1].Max,tr[id<<1|1].Max);
}
void build(int id,int l,int r){
	if(l==r){
		tr[id].Max=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
	pushup(id);
}
int query(int id,int l,int r,int L,int R,int k){
	if(l==r){
		return (a[l]>k?l:-1);
	}
	if(l>=L&&r<=R){
		int mid=(l+r)>>1;
		if(tr[id<<1].Max>k){
			return query(id<<1,l,mid,L,R,k);
		}else{
			return query(id<<1|1,mid+1,r,L,R,k);
		}
	}
	int mid=(l+r)>>1;int ans=-1;
	if(L<=mid){
		ans=query(id<<1,l,mid,L,R,k);
	}
	if(R>mid&&ans==-1){
		ans=query(id<<1|1,mid+1,r,L,R,k);
	}
	return ans;
}
int query1(int id,int l,int r,int L,int R,int k){
//	cout<<l<<" "<<r<<" "<<L<<" "<<R<<" "<<k<<'\n';
	if(l==r){
		return (a[l]>k?l:-1);
	}
	if(l>=L&&r<=R){
		int mid=(l+r)>>1;
		if(tr[id<<1|1].Max>k){
			return query1(id<<1|1,mid+1,r,L,R,k);
		}else{
			return query1(id<<1,l,mid,L,R,k);
		}
	}
	int mid=(l+r)>>1;int ans=-1;
	if(R>mid){
		ans=query1(id<<1|1,mid+1,r,L,R,k);
	}
	if(L<=mid&&ans==-1){
		ans=query1(id<<1,l,mid,L,R,k);
	}
	return ans;
}
int solve(int d,int w,int t){
	int nex=lower_bound(b+1,b+n+1,w)-b;
	if(nex==n+1)return d;
	int f=1;
	if(a[nex]>d){
		if(nex==1){
			return d;
		}else{
			if(a[nex-1]>d){
				return d;
			}else{
				nex--;
				f=-1;
			}
		}
		t-=b[nex+1]-w+b[nex+1]-b[nex];
	}else{
		t-=b[nex]-w;
	}
	if(t<0){
		return d;
	}
	w=nex;
	int ans=d+a[w],L=nex-1,R=nex+1,lasL=0,lasR=0,tot=0;
	while(1){
		if(lasL==L&&lasR==R){
			tot++;
			if(tot==2){
				return ans;
			}	
		}else{
			tot=0;
		}
		lasL=L;lasR=R;
		//cout<<ans<<" "<<L<<" "<<R<<" "<<w<<" "<<t<<'\n';
		if(f==1){
			while(1){
				int x=query(1,1,n,R,n,ans);
				if(x==-1){
					if(b[n]-b[w]>t){
						int x=upper_bound(b+1,b+n+1,b[w]+t)-b-1;
						if(x>=R){
							ans+=qzh[x]-qzh[R-1];
						}
					}else{
						ans+=qzh[n]-qzh[R-1];
					}
					return ans;
				}else{
					if(b[x]-b[w]>t){
						int x=upper_bound(b+1,b+n+1,b[w]+t)-b-1;
						if(x>=R){
							ans+=qzh[x]-qzh[R-1];
						}
						return ans;
					}
					ans+=qzh[x-1]-qzh[R-1];
					R=x;
					if(ans<a[x]){
						R=x;
						t-=b[x]-b[w];
						w=x;
						f=0;
						break;
					}
				}
			}
		}else{
			while(1){
				int x=query1(1,1,n,1,L,ans);
				if(x==-1){
					if(b[w]-b[1]>t){
						int y=lower_bound(b+1,b+n+1,b[w]-t)-b;
						if(y<=L){
							ans+=qzh[L]-qzh[y-1];
						}
					}else{
						ans+=qzh[L];
					}
					return ans;
				}else{
					if(b[w]-b[x]>t){
						int y=lower_bound(b+1,b+n+1,b[w]-t)-b;
						if(y<=L){
							ans+=qzh[L]-qzh[y-1];
						}
						return ans;
					}
					ans+=qzh[L]-qzh[x];
					L=x;
					if(ans<a[x]){
						L=x;
						t-=b[w]-b[x];
						w=x;
						f=1;
						break;
					}
				}
			}
		}
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	int cnt=0;
	while(T--){
		cnt++;
		cin>>n>>q;
		qzh[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		build(1,1,n);
		for(int i=1;i<=q;i++){
			int b,y,r;cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
8 1 2 8 1 1
-6 -4 -2 0 2 4
5 -3 1000

ans:
6 6 6 6 7 16
*/