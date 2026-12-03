#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,t;
int n,q;
int a[N];
int pos[N]; 
ll sum[N];
struct Segment{
	struct A{
		ll maxn,maxn2;
	}tree[N*4];
	void push_up(int k){
		tree[k].maxn=max(tree[k*2].maxn,tree[k*2+1].maxn);
		tree[k].maxn2=max(tree[k*2].maxn2,tree[k*2+1].maxn2);
	}
	void Build(int k,int l,int r){
		if (l==r){
			tree[k].maxn=a[l]-sum[l-1]; 
			tree[k].maxn2=a[l]+sum[l];
			return;
		}
		int mid=(l+r)>>1;
		Build(k*2,l,mid);
		Build(k*2+1,mid+1,r);
		push_up(k);
	} 
	int query_nxt(int k,int l,int r,int p,ll val){
		if (p>n) return -1;
		if (tree[k].maxn<=val) return -1;
		if (l==r) return l;
		int mid=(l+r)>>1;
		int res=-1;
		if (p<=mid) res=query_nxt(k*2,l,mid,p,val);
		if (res==-1) res=query_nxt(k*2+1,mid+1,r,p,val);
		return res;
	}
	int query_pre(int k,int l,int r,int p,ll val){
		if (p<1) return -1;
		if (tree[k].maxn2<=val) return -1;
		if (l==r) return l;
		int mid=(l+r)>>1;
		int res=-1;
		if (p>mid) res=query_pre(k*2+1,mid+1,r,p,val);
		if (res==-1) res=query_pre(k*2,l,mid,p,val);
		return res;
	}
}T;
ll ans[N];
bool vis[N];
vector <int> vec;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		sum[0]=0;
		for (int i=1;i<=n;i++){
			cin >> a[i];
			sum[i]=sum[i-1]+a[i];
			vis[i]=0;
		}
//		for (int i=1;i<=n;i++){
//			cout << sum[i] << ' ';
//		}
//		cout << endl;
		for (int i=1;i<=n;i++){
			cin >> pos[i];
		}
		T.Build(1,1,n);
		for (int i=1;i<=q;i++){
			ll b,y,r;
			cin >> b >> y >> r;
			int now=upper_bound(pos+1,pos+n+1,y)-pos;
			if (r<pos[now]-y){
				ans[i]=b;
				continue;
			} 
			int nowl=now,nowr=now-1;
			now--;
			int nowp=y;
			for (int p:vec) vis[p]=0;
			vec.clear();
			while(r){
		//		cout << now << ' ' << nowp << ' ' << r << endl;
				int nxt=T.query_nxt(1,1,n,nowr+1,b-sum[now]);
				if (nxt==-1||r<pos[nxt]-nowp){
					int lim=upper_bound(pos+1,pos+n+1,nowp+r)-pos-1;
					nowr=max(nowr,lim);
				//	cout << lim << ':' << nowr << endl;
					break;
				}
				nowr=max(nowr,nxt-1);
				r-=pos[nxt]-nowp;
				nowp=pos[nxt];
				
				now=nxt;
				if (vis[nxt]) break;
				vis[nxt]=1;
				vec.push_back(nxt);
			//	cout << now << ' ' << nowp << ' ' << r << ' ' << nowl << ' ' << endl;
				int pre=T.query_pre(1,1,n,nowl-1,b+sum[now-1]);
			//	cout << pre << endl;
			//	cout << sum[pre]+a[pre] << ':' << b+sum[now-1] << endl;
				if (pre==-1||r<nowp-pos[pre]){
					int lim=lower_bound(pos+1,pos+n+1,nowp-r)-pos;
					nowl=min(nowl,lim);
				//	cout << lim << ':' << nowl << endl;
					break;
				}
				r-=nowp-pos[pre];
				nowp=pos[pre];
				now=pre;
				if (vis[pre]) break;
				nowl=min(nowl,pre+1);
				vis[pre]=1;
				vec.push_back(pre);
			}
		//	cout << nowr << ' ' << nowl-1 << endl;
			ans[i]=b+sum[nowr]-sum[nowl-1];
		}
		for (int i=1;i<=q;i++){
			cout << ans[i] << ' ';
		}
		cout << '\n';
	}


	return 0;
}
/*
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

0 1
6 6
1000000000 1000000000 9 1000000000 3 1 
-1000000000 -999999995 -999999991 -999999984 -999999977 -999999969 
999999990 -999999990 12
999999990 -999999990 13
999999990 -999999990 14
999999989 -999999990 1000
999999990 -999999990 1000
999999991 -999999990 1000

0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000


*/
