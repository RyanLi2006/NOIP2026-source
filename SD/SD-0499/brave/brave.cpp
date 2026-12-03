#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll c,t,n,q,a[N],x[N],sum[N],b,y,r;
bool vis[N],bi[N];
int lb(int l,int r,ll k){
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]<k){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	if(k>x[r]) return r+1;
	return l;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			vis[i]=0;
			bi[i]=0;
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int r1=lb(1,n,y);
			if(r1>n){
				cout<<b<<" ";
				continue;
			}
			for(int i=1;i<=n;i++){
				vis[i]=0;
				bi[i]=0;
			}
			bool f=1;
			while(r1<=n&&r1>0){
				if(f){
					if(x[r1]-y>r) break;
					if(a[r1]<=b){
						if(vis[r1]==0)b+=a[r1];
						vis[r1]=1;
						r1++;
					}else{
						if(bi[r1]==1) break;
						r-=(x[r1]-y);
						y=x[r1];
						bi[r1]=1;
						r1--;
						f=0;
					}
				}else{
					if(y-x[r1]>r) break;
					if(a[r1]<=b){
						if(vis[r1]==0)b+=a[r1];
						vis[r1]=1;
						r1--;
					}else{
						if(bi[r1]==1) break;
						r-=(y-x[r1]);
						y=x[r1];
						bi[r1]=1;
						r1++;
						f=1;
					}
				}
			}
			cout<<b<<" "; 
		}
		cout<<"\n";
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
*/
