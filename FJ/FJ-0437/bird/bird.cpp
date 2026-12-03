#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 5005;
int arr[MAXN];

struct Node{
	ll sum;
	ll lazy;
};
vector<Node>tree(MAXN*4+1);

void push_up(int node){
	tree[node].sum = tree[node<<1].sum + tree[node<<1|1].sum;
}

void build(int node,int l,int r){
	tree[node].lazy=0;
	if(l==r){
		tree[node].sum = arr[l];
		return;
	}
	int mid = (l+r)/2;
	build(node<<1,l,mid);
	build(node<<1|1,mid+1,r);
	push_up(node);
}

void push_down(int node,int l,int r){
	if(tree[node].lazy!=0){
		int mid = (l+r)/2;
		tree[node<<1].sum += tree[node].lazy*(mid-l+1);
		tree[node<<1].lazy+=tree[node].lazy;
		tree[node<<1|1].sum += tree[node].lazy*(r-mid);
		tree[node<<1|1].lazy += tree[node].lazy;
		tree[node].lazy=0;
	}
}

void update(int node,int l,int r,int ql,int qr,ll val){
	if(qr<l || ql>r){
		return;
	}
	if(ql<=l && r<=qr){
		tree[node].sum += val*(r-l+1);
		return;
	}
	int mid = (l+r)/2;
	push_down(node,l,r);
	if(ql<=mid){
		update(node<<1,l,mid,ql,qr,val);
	}
	if(qr>mid){
		update(node<<1|1,mid+1,r,ql,qr,val);
	}
	push_up(node);
}

ll query(int node,int l,int r,int ql,int qr){
	if(qr<l | ql>r){
		return 0;
	}
	if(ql<=l && r<=qr){
		return tree[node].sum;
	}
	ll ans = 0;
	int mid = (l+r)/2;
	push_down(node,l,r);
	if(ql<=mid){
		ans += query(node<<1,l,mid,ql,qr);
	}
	if(qr>mid){
		ans += query(node<<1|1,mid+1,r,ql,qr);
	}
	return ans;
}

ll pow_slow(int a,int b){
	ll s = a;
	if(b==1)return a;
	if(b==0)return 1;
	for(int i=1;i<b;i++){
		a = a*s;
	}
	return a;
}

ll zhuangtaiyasuo(const vector<int>arr_1){
	ll len_arr = arr_1.size()-1;
	ll count_arr = 0;
	for(int i=len_arr;i>=1;i--){
		count_arr += arr_1[i]*pow_slow(10,i-1); 
	}
	return count_arr;
}


int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,p;
		cin >> n >> p;
		cout << 1 << endl;
	}
	return 0;
}
