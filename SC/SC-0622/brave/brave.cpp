//brave by wyyinput
//Date: 2026/11/28
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
int C,T;
int n,q;
int a[N];
int A[N];
ll sum[N];
ll maxn[N];
int x[N];
ll b,y,r;
void solve(){
	if(y>x[n]){
		cout<<b<<" ";
		return;
	}
	int L=1,R=n,mid;
	while(L<=R){
		mid=L+R>>1;
		if(x[mid]>y){
			R=mid-1;
		}else{
			L=mid+1;
		}
	}
	int id=L;//起始位置
	bool dir=1;//direction
	int fail=0;
	while(1){
		if(fail>=2){
			cout<<b<<" ";
			return;
		}
		if(dir){
			r-=x[id]-y;
			y=x[id];
			if(r<0){
				cout<<b<<" ";
				return;
			}
			if(b>=a[id]){
				b+=a[id];
				if(a[id]){
					fail=0;
				}
				a[id]=0;
				++id;
				if(id==n+1){
					cout<<b<<" ";
					return;
				}
			}else{
				dir=0;
				--id;
				if(id==0){
					cout<<b<<" ";
					return;
				}
				++fail;
			}
		}else{
			r-=y-x[id];
			y=x[id];
			if(r<0){
				cout<<b<<" ";
				return;
			}
			if(b>=a[id]){
				b+=a[id];
				if(a[id]){
					fail=0;
				}
				a[id]=0;
				--id;
				if(id==0){
					cout<<b<<" ";
					return;
				}
			}else{
				dir=1;
				++id;
				if(id==n+1){
					cout<<b<<" ";
					return;
				}
				++fail;
			}
		}
	}
	return;
}
void Solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>A[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++){
			a[i]=A[i];
		}
		solve();
	}
	cout<<"\n";
	return;
}
void Solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>A[i];
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+A[i];
		maxn[i]=A[i+1]-sum[i];
		maxn[i]=max(maxn[i-1],maxn[i]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		cin>>b>>y>>r;
		r-=x[1]-y-1;
		y=x[1]-1;
		if(r<=0||b<A[1]){
			cout<<b<<" ";
			continue;
		}
		int L=1,R=n,mid;
		while(L<=R){
			mid=L+R>>1;
			if(x[mid]-y<=r){
				L=mid+1;
			}else{
				R=mid-1;
			}
		}
		L=1;
		while(L<=R){
			mid=L+R>>1;
			if(b>=maxn[mid-1]){
				L=mid+1;
			}else{
				R=mid-1;
			}
		}
		cout<<b+sum[R]<<" ";
	}
	cout<<"\n";
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		if(15<=C&&C<=17){
			Solve2();
		}else{
			Solve1();
		}
	}
	return 0;
}