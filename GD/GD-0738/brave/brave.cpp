#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<class T>
inline const void rd(T &x){
	ll f=1,k=0; char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) k=(k<<3)+(k<<1)+ch-'0',ch=getchar();
	x=k*f;
}
const int maxn=5e5+5;

int n,q;
struct NODE{
	ll val,x;
	bool operator < (const NODE& a)const{
		return x!=a.x?x<a.x:val<a.val;
	}
}a[maxn];

namespace subbl{
	void Main(){
		while(q--){
			ll nw,pt,t; cin>>nw>>pt>>t; 
//			int tmp=n+1;
//			for(int i=1;i<=n;i++){
//				if(pt<=a[i].x){
//					tmp=i; break;
//				}
//			}
//			cout<<tmp<<"\n";
			int tmp=lower_bound(a+1,a+n+1,(NODE){nw,pt})-a;
			if(tmp>n){
				cout<<nw; 
				if(q>0) cout<<" "; continue;
			}
			t-=(a[tmp].x-pt);
			int op=1,lstop=0;
			for(int i=tmp,j=tmp-1;;){
				if(t<0){
					cout<<nw; 
					if(q>0) cout<<" ";
					break;
				}
				if(op==1){
					if(nw>=a[i].val){
						lstop=0;
						nw+=a[i].val,i++;
						if(i>n) break;
						t-=(a[i].x-a[i-1].x);
					}
					else{
						if(lstop) break;
						op=-op;
						lstop=1;
						if(j<1) break;
						t-=(a[i].x-a[j].x);
					}
				}
				else{
					if(j<1) break;
					if(nw>=a[j].val){
						lstop=0;
						nw+=a[j].val,j--;
						if(j<1) break;
						t-=(a[j+1].x-a[j].x);
					}
					else{
						if(lstop) break;
						lstop=1;
						op=-op;
						if(i>n) break;
						t-=(a[i].x-a[j].x);
					}
				}
			}
			if(t>=0){
				cout<<nw;
				if(q>0) cout<<" ";
			}
		}
		cout<<"\n";
	}
}

namespace SEG_T{
	const int INF=1e9;
	struct TREE{ ll ma,mi; }tree[maxn*4];
	void PushUp(int rt){
		tree[rt].ma=max(tree[rt*2].ma,tree[rt*2+1].ma);
		tree[rt].mi=min(tree[rt*2].mi,tree[rt*2+1].mi);
	}
	void Build(int rt,int l,int r){
		tree[rt]={0,INF};
		if(l==r){
			tree[rt]={a[l].val,a[l].val}; return;
		}
		int mid=(l+r)>>1;
		Build(rt*2,l,mid),Build(rt*2+1,mid+1,r);
		PushUp(rt);
	}
	int Query(int rt,int l,int r,int x,ll y){
		int mid=(l+r)>>1;
		if(x<=l){
			if(tree[rt].ma<=y) return r+1;
			if(tree[rt].mi>y) return l;
			if(l==r) return l;
			if(tree[rt*2].ma>y) return Query(rt*2,l,mid,x,y);
			return Query(rt*2+1,mid+1,r,x,y);
		}
		if(x<=mid){
			int tmp=Query(rt*2,l,mid,x,y);
			if(tmp<=mid) return tmp;
		}
		return Query(rt*2+1,mid+1,r,x,y);
	} 
	int Query2(int rt,int l,int r,int x,ll y){
		int mid=(l+r)>>1;
		if(r<=x){
			if(tree[rt].ma<=y) return l-1;
			if(tree[rt].mi>y) return r;
			if(l==r) return l;
			if(tree[rt*2+1].ma>y) return Query2(rt*2+1,mid+1,r,x,y);
			return Query2(rt*2,l,mid,x,y);
		}
		if(x>mid){
			int tmp=Query2(rt*2+1,mid+1,r,x,y);
			if(tmp>mid) return tmp;
		}
		return Query2(rt*2,l,mid,x,y);
	}
}using namespace SEG_T;

namespace sub2{
	int Get_r(int x,int y,ll t){
		int l=x,r=y,mid;
		while(l+1<r){
			mid=(l+r)>>1;
			if(a[mid].x-a[x].x<=t) l=mid;
			else r=mid;
		}
		return l;
	}
	int Get_l(int x,int y,ll t){
		int l=x,r=y,mid;
		while(l+1<r){
			mid=(l+r)>>1;
			if(a[y].x-a[mid].x<=t) r=mid;
			else l=mid;
		}
		return r;
	}
	ll sum[maxn];
	void Main(){
		Build(1,1,n);
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i].val;
		}
		while(q--){
			ll nw,pt,t; cin>>nw>>pt>>t;
			int tmp=lower_bound(a+1,a+n+1,(NODE){nw,pt})-a;
			if(tmp>n){
				cout<<nw; 
				if(q>0) cout<<" "; continue;
			}
//			cout<<"tmp = "<<tmp<<"\n";
			t-=(a[tmp].x-pt);
			for(int i=tmp,j=tmp-1;i<=n;){
				if(t<0) break;
				while(i<=n&&t>=0){
					int nxt=Query(1,1,n,i,nw);// 找 >=i 的第一个 >nw 的数 
//					cout<<nxt<<"\n";
					if(nxt==i) break;
					if(a[nxt-1].x-a[i].x<=t){
						t-=(a[nxt].x-a[i].x);
						nw+=(sum[nxt-1]-sum[i-1]),i=nxt;
					}
					else{
						int r=Get_r(i,nxt,t);
						nw+=sum[r]-sum[i-1],t=-1;
						break;
					} 
				}
//				cout<<" j ="<<j<<"\n";
				if(t<0||i>n) break;
				t-=(a[i].x-a[j].x);
				if(t<0||j<1||a[j].val>nw) break;
//				cout<<nw<<"\n";
//				cout<<"t= "<<t<<"\n";
				while(j>=1&&t>=0){
					int lnxt=Query2(1,1,n,j,nw); // 找 <=j 的第一个 >nw  的数
					if(lnxt==j) break;
//					cout<<"lnxt = "<<lnxt<<"\n";
//					cout<<a[j].x-a[lnxt+1].x<<"\n";
					if(a[j].x-a[lnxt+1].x<=t){
						t-=(a[j].x-a[lnxt].x);
						nw+=(sum[j]-sum[lnxt]),j=lnxt;
					} 
					else{
//						cout<<"Yes\n";
						int l=Get_l(lnxt,j,t);
//						cout<<j<<" "<<l<<"\n";
//						cout<<sum[j]-sum[l-1]<<"\n";
						nw+=sum[j]-sum[l-1],t=-1;
						break;
					}
				}
				if(t<0||j<1) break;
				t-=(a[i].x-a[j].x);
				if(t<0) break;
//				cout<<nw<<" "<<t<<"\n";
			}
			cout<<nw;
			if(q>0) cout<<" ";
		}
		cout<<"\n";
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T; cin>>C>>T; 
//	int T=1;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].val;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		if(n<=2000) subbl::Main(); 
		else sub2::Main();
	}
	return 0;
}
/*
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659


10 5
14 7 17 10 4 6 15 10 4 5 
-8 -6 -2 0 1 5 6 7 8 9 
3 -7 12
18 -10 19
5 4 17
3 -9 3
4 2 19

*/
