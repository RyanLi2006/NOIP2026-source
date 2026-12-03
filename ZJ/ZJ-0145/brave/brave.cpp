#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+7,N=2e5+7;
int a[N],x[N];
int sum[N];
int tree[4*N];
void build(int l,int r,int i){
	if(l==r){
		tree[i]=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(l,mid,i*2);
	build(mid+1,r,i*2+1);
	int t1=tree[i*2],t2=tree[i*2+1];
	if(t1>t2)tree[i]=t1;
	else tree[i]=t2;
	return;
}
int query(int l1,int r1,int l2,int r2,int i){
	if(l1==l2&&r1==r2){
		return tree[i];
	}
	int mid=(l1+r1)>>1;
	if(r2<=mid){
		return query(l1,mid,l2,r2,i*2);
	}else if(l2>mid){
		return query(mid+1,r1,l2,r2,i*2+1);
	}else{
		int t1=query(l1,mid,l2,mid,i*2);
		int t2=query(mid+1,r1,mid+1,r2,i*2+1);
		if(t1>t2)return t1;
		else return t2;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		build(1,n,1);
//		cout<<query(1,n,1,1,1);
//		if(c<=9){
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				
				int l1=1,r1=n;
				while(l1<r1-1){
					int mid=(l1+r1)>>1;
					if(x[mid]>y)r1=mid;
					else l1=mid;
				}
				
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				
				int xx;
				bool f=1;
				
//				cout<<y<<" "<<x[1]<<" ";
				if(y<x[1]){
					l1=0;
					r1=1;
				}
//				cout<<l1<<" ";
				r=r-(x[r1]-y);
				xx=r1;

				while(1){
					if(a[r1]>b&&(l1!=0&&a[l1]>b))break;
					if(f==1){
						int L1=r1,R1=n;
						while(L1<R1-1){
							int mid=(L1+R1)>>1;
							if(query(1,n,r1,mid,1)>b)R1=mid;
							else L1=mid;
						}
//						cout<<a[r1];
//						cout<<query(1,n,r1,r1,1);
//						cout<<r1;
//						cout<<L1;
						if(query(1,n,r1,L1,1)>b)L1--;
						else if(query(1,n,r1,R1,1)<=b)L1=R1;

						int L2=r1,R2=n;
						while(L2<R2-1){
							int mid=(L2+R2)>>1;
							if(x[mid]-x[xx]>r)R2=mid;
							else L2=mid;
						}
						if(x[L2]-x[xx]>r)L2--;
						else if(x[R2]-x[xx]<=r)L2=R2;
						
						if(L1==n&&L2==n){
							b+=sum[n]-sum[r1-1];
							break;
						}
						
						int L=min(L1,L2);
						
						
						r-=x[L+1]-x[xx];
						b+=sum[L]-sum[r1-1];
						if(r<0)break;
						if(L==r1-1)f=0;
						xx=L+1;
						r1=L+1;
//						cout<<1;
					}else{
//						cout<<l1<<" ";
						if(l1==0){
//							cout<<b<<" ";
							break;
						}
						int L1=1,R1=l1;
						while(L1<R1-1){
							int mid=(L1+R1)>>1;
							if(query(1,n,mid,l1,1)>b)L1=mid;
							else R1=mid;
						}
						
//						cout<<L1<<" "<<l1<<"\n";
						if(query(1,n,R1,l1,1)>b)R1++;
						else if(query(1,n,L1,l1,1)<=b)R1=L1;
//						cout<<l1;
//						break;
						int L2=1,R2=l1;
						while(L2<R2-1){
							int mid=(L2+R2)>>1;
							if(x[xx]-x[mid]>r)L2=mid;
							else R2=mid;
						}
						if(x[xx]-x[R2]>r)R2++;
						else if(x[xx]-x[L2]<=r)R2=L2;
						
						if(R1==1&&R2==1){
							b+=sum[l1];
							break;
						}
//						cout<<b<<" ";
//						cout<<R1<<" "<<R2<<"\n";
						int R=max(R1,R2);
						
						r-=x[xx]-x[R-1];
						b+=sum[l1]-sum[R-1];
						if(r<0)break;
						if(R==l1+1)f=1;
						xx=R-1;
						l1=R-1;
//						if(l1==0)break;
					}
				}
			cout<<b<<" ";
			}
			cout<<"\n";
			continue;
//		}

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
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918

*/
