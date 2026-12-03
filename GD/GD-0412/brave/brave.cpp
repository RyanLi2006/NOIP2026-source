#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define V vector
#define pb push_back
const int N=5e5+10,INF=1e18;
const int siki=214;
int val[N],x[N],sum[N];
struct node{
	int ls,rs,w;
}a[N<<5];
int root[N],tot=0;
#define mid ((l+r)>>1)
void update(int &x,int last,int l,int r,int pos){
	x=++tot;a[x]=a[last];a[x].w++;
	if(l==r){
		return;
	}
	if(pos<=mid) update(a[x].ls,a[last].ls,l,mid,pos);
	else update(a[x].rs,a[last].rs,mid+1,r,pos);
}
int query(int x,int l,int r,int k){
	if(!x) return 0;
	if(r<=k) return a[x].w;
	if(l>k) return 0;
	return query(a[x].ls,l,mid,k)+query(a[x].rs,mid+1,r,k);
}
#undef mid
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--){
		int n,q;cin>>n>>q;
		FOR(i,1,n)cin>>val[i],sum[i]=sum[i-1]+val[i];
		sum[0]=sum[n+1]=0;
		V<int>valb;
		FOR(i,1,n) valb.pb(val[i]-sum[i-1]);
		sort(valb.begin(),valb.end());
		valb.erase(unique(valb.begin(),valb.end()),valb.end());
		int siz=valb.size();
		FOR(i,1,n){
			int num=lower_bound(valb.begin(),valb.end(),val[i]-sum[i-1])-valb.begin()+1;
			update(root[i],root[i-1],1,siz,num);
//			cout<<num<<" ";
		}
//		cout<<"\n";
//		cout<<"check\n";
		FOR(i,1,n)cin>>x[i];
		auto times=[&](int l,int r){return x[r]-x[l];};
		while(q--){
			int att,st,t;cin>>att>>st>>t;
			int r=lower_bound(x+1,x+1+n,st)-x;
			if(r>n){
				cout<<att<<" ";
				continue;
			}
			int l=r-1;
			t-=(x[r]-st);
			if(t<0){
				cout<<att<<" ";
				continue;
			}
			if(r==1){
				int L=1,R=n,id=0;
				int num=lower_bound(valb.begin(),valb.end(),att)-valb.begin()-1;
				if(num<=0){
					cout<<att<<" ";
					continue;
				}
				while(L<=R){
					int mid=(L+R)>>1;
//					cout<<L<<" "<<R<<"\n";
					if(query(root[mid],1,siz,num)==0){
						id=mid;
						L=mid+1;
					}else R=mid-1;
				}
				t-=times(1,id);
				if(t<0){
					L=1,R=id;int ans=0;
					while(L<=R){
						int mid=(L+R)>>1;
						if(t+times(mid,id)>=0){
							ans=mid;
							L=mid+1;
						}else R=mid-1;
					}
					id=ans;
				}
				att+=sum[id];
				cout<<att<<" ";
				continue;
			}
			while(t>=0){
				int nxtr=r,fl=l,fr=r;
				while(nxtr<=n){
					if(att>=val[nxtr]+sum[l]-sum[nxtr-1]){
						nxtr++;
						t-=times(nxtr-1,nxtr);
						if(nxtr>n||t<0) break;
					}else break;
				}
				r=nxtr;
				if(r>n||t<0) break;
				int nxtl=l;
				while(nxtl>=1){
					if(att>=val[nxtl]+sum[nxtl+1]-sum[r]){
						nxtl--;
						t-=times(nxtl-1,nxtl);
						if(nxtl<1||t<0) break;
					}else break;
				}
				l=nxtl;
				if(fl==l&&fr==r) break;
				if(l<1||t<0) break;
				t-=times(nxtl,nxtr);
			}
			att+=(sum[r-1]-sum[l]);
			cout<<att<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
//freopen
//freopen
afo because of brave
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

ds,ynoi?
segmenttree beats?

x>=2*a_{i}-sum_{i}+sum_{y-1} 往右 
x>=2*a_{i}-suf_{i}+suf_{y+1} 往左 
在哪里不成立
不对啊，这个方法本质优化暴力 

欸，我们发现，如果一个点可以往左走，那么一定满足一些条件

a_{l}+sum_{l+1}<=x+sum_{r}
r取满足条件的最小的 
对于确定的x，那么每一个l的r都是确定的 

同理，一个点可以往右走，就有
a_{r}-sum_{r-1}<=x-sum_{l} 

初始时l=r-1，r是右边第一个 
但还是优化暴力 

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
*/
