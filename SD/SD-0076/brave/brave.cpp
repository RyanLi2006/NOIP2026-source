#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)/2)
using namespace std;
int c,T;
int n,q;
int a[500005];
int b[500005];
int sum[500005];
struct SGT{
	int max1[2000005],max2[2000005];
	void pushup(int x){
		max1[x]=max(max1[2*x],max1[2*x+1]);
		max2[x]=max(max2[2*x],max2[2*x+1]);
	}
	void build(int x,int l,int r){
		if(l==r){
			max1[x]=a[l]-sum[l-1];
			max2[x]=a[l]+sum[l];
			return ;
		}
		build(2*x,l,mid);
		build(2*x+1,mid+1,r);
		pushup(x);
	}
	int query1(int x,int l,int r,int k,int v){
		// >=k 的位置中第一个 >v 的位置
		if(max1[x]<=v)return r+1;
		if(l==r)return l;
		if(mid>=k&&max1[2*x]>v){
			int qwq=query1(2*x,l,mid,k,v);
			if(qwq==mid+1)return query1(2*x+1,mid+1,r,k,v);
			else return qwq;
		}
		else return query1(2*x+1,mid+1,r,k,v);
	}
	int query2(int x,int l,int r,int k,int v){
		if(max2[x]<=v)return l-1;
		if(l==r)return l;
		if(mid+1<=k&&max2[2*x+1]>v){
			int qwq=query2(2*x+1,mid+1,r,k,v);
			if(qwq==mid)return query2(2*x,l,mid,k,v);
			else return qwq;
		}
		else return query2(2*x,l,mid,k,v);
	}
}A;
void init(){
	for(int i=1;i<=4*n;i++){
		A.max1[i]=A.max2[i]=0;
	}
	for(int i=1;i<=n;i++)a[i]=b[i]=sum[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		A.build(1,1,n);
		while(q--){
			int x,y,t;
			cin>>x>>y>>t;
			if(y>b[n]){
				cout<<x;
				if(q)cout<<' ';
				continue;
			}
			int l=1,r=n,k;
			while(l<=r){
				if(b[mid]>y)k=mid,r=mid-1;
				else l=mid+1;
			}
			t-=b[k]-y;
			if(t<0){
				cout<<x;
				if(q)cout<<' ';
				continue;
			}
			int L=k-1,R=k,fx=1;
			while(1){
				if(t<0)break;
				if(L>=1&&R<=n&&x<a[L]&&x<a[R])break;
				if(fx==1){
					//该挑战 R
					if(R>n)break;
					int RR=A.query1(1,1,n,R,x-sum[R-1]);//找第一个挑战不过的位置 
					if(RR==n+1||b[RR]-b[R]>t){
						l=R,r=n,k=R;
						while(l<=r){
							if(b[mid]-b[R]<=t)k=mid,l=mid+1;
							else r=mid-1;
						}
						x+=sum[k]-sum[R-1];
						break;
					}
					x+=sum[RR-1]-sum[R-1];
					t-=b[RR]-b[R];
					R=RR;fx=0;
					if(L<1&&b[R]-b[L]>t)break;
					t-=b[R]-b[L];
				}
				else{
					if(L<1)break;
					int LL=A.query2(1,1,n,L,x+sum[L]);
					if(LL==0||b[L]-b[LL]>t){
						l=1,r=L,k=L;
						while(l<=r){
							if(b[L]-b[mid]<=t)k=mid,r=mid-1;
							else l=mid+1;
						}
						x+=sum[L]-sum[k-1];
						break;
					}
					x+=sum[L]-sum[LL];
					t-=b[L]-b[LL];
					L=LL;fx=1;
					if(R>n||b[R]-b[L]>t)break;
					t-=b[R]-b[L];
				}
			}
			cout<<x;
			if(q)cout<<' ';
		}
		cout<<'\n';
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
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
