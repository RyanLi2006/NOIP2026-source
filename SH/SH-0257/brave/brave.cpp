//the story begins in 2020.9.1,and it ends in 2026.11.28
#include<iostream>
#include<algorithm>
#include<utility>
#include<vector>

#define ll long long
using namespace std;

int C,T;
struct Node{
	ll sum;
	ll need[2];
};
vector <ll> x,a;
vector <Node> tree;

void build(int u,int l,int r){
	if(l==r){
		tree[u]={a[l],{a[l],a[l]}};
		return;
	}
	int mid=(l+r)/2;
	
	build(u*2,l,mid);
	build(u*2+1,mid+1,r);
	const Node& left=tree[u*2];
	const Node& right=tree[u*2+1];
	tree[u]={
		left.sum+right.sum,
		{
			max(left.need[0],right.need[0]-left.sum),
			max(right.need[1],left.need[1]-right.sum)/// 
		}
	};
}

int eat(int u,int l,int r,int ql,int qr,int dir,ll& power){
	if(r<ql||qr<l)	return -1;
	
	if(ql<=l&&r<=qr&&power>=tree[u].need[dir]){
		power+=tree[u].sum;
		return -1;
	}
	if(l==r)	return l;
	
	int mid=(l+r)/2;
	if(dir==0){
		int fail=eat(u*2,l,mid,ql,qr,dir,power);
		if(fail!=-1)	return fail;
		return eat(u*2+1,mid+1,r,ql,qr,dir,power);
	}
	int fail=eat(u*2+1,mid+1,r,ql,qr,dir,power);
	if(fail!=-1)	return fail;
	eat(u*2,l,mid,ql,qr,dir,power); 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		int n,Q;
		cin>>n>>Q;
		
		x.resize(n);
		a.resize(n);
		
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
	
		
		tree.resize(4*n+4);
		build(1,0,n-1);
		while(Q--){
			ll pos,power,rem;
			cin>>power>>pos>>rem;
			
			int R=int(lower_bound(x.begin(),x.end(),pos)-x.begin());
			int L=R-1;
			int dir=0;
			
			while(n>0){
				int lo=R,hi=L;
				if(dir==0){
					hi=int(upper_bound(x.begin(),x.end(),pos+rem)-x.begin())-1;
				}
				else{
					lo=int(lower_bound(x.begin(),x.end(),pos-rem)-x.begin());
					
				}
				if(lo>hi)	break;
				int fail=eat(1,0,n-1,lo,hi,dir,power);
				if(fail==-1)	break;
				if(dir==0){
					rem-=x[fail]-pos;
					R=fail;
				}
				else{
					rem-=pos-x[fail];
					L=fail;
				}
				pos=x[fail];
				
				if(L>=0&&R<n&&a[L]>power&&a[R]>power){
					break;
				}
				dir^=1;
			}
			cout<<power<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
