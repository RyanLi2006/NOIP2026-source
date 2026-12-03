#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+5;
int a[N];
struct ac{
	ll val;
	int l,r;
}tr[N*4];
void pushup(int u){
	tr[u].val=tr[u<<1].val+tr[u<<1|1].val;
}
void built(int u,int l,int r){
	tr[u].l=l;
	tr[u].r=r;
	if(tr[u].l==tr[u].r){
		tr[u].val=a[l];
	}
	int mid=(l+r)>>1;
	built(u<<1,l,mid);
	built(u<<1|1,mid+1,r);
	pushup(u);
}
ll query(int u,int l,int r){
	if(l<=tr[u].l&&tr[u].r<=r){
		return tr[u].val;
	}
	int mid=(tr[u].l+tr[u].r)>>1;
	ll res=0;
	if(mid<=r) res+=query(u<<1,l,mid);
	if(mid>l) res+=query(u<<1|1,mid+1,r);
	return res;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	built(1,1,n);
	cout<<tr[1].val;
	cout<<query(1,1,2);
	return 0; 
}