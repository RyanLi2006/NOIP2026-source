#include<bits/stdc++.h>
#define ll long long
#define ls (u<<1)
#define rs (u<<1|1) 
using namespace std;

const int N=5005;
struct Node{
	
	ll sum,lazy;
}tr[N<<2];
int a[N];

inline void pushup(int u){
	tr[u].sum=tr[ls].sum+tr[rs].sum; 
}
void build(int u,int l,int r){
	if(l==r){
		tr[u].sum=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	pushup(u);
}
void update(int u,int l,int r,ll k){
	
}

int main(){
	return 0;
}
