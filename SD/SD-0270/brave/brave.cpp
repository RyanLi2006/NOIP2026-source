#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e5+5;
int ID,t,n,q,cnt;
long long a[N],x[N],ls[N];
long long pre[N],suf[N],sum[N];
long long solve(long long b,long long y,long long T){
	int r=upper_bound(ls+1,ls+cnt+1,y)-ls;
	int l=r-1;
	bool z=1;
	T-=ls[r]-y;
	y=r;
	if(b<a[y]) z=0;
	else b+=a[y],r++;
	while(T>0){
		if(z){
			if(b>=suf[r]){
				int ending=upper_bound(ls+1,ls+cnt+1,ls[y]+T)-ls;
				b+=sum[ending-1]-sum[r-1];
				T=0;
			}
			else{
				while(1){
					T-=ls[r]-ls[y];
					if(T<0){break;}
					if(b<a[r]) break;
					b+=a[r];
					y=r,r++;
				}
			}
		}
		else{
			if(b>=pre[l]){
				int ending=upper_bound(ls+1,ls+cnt+1,ls[y]-T)-ls;
				b+=sum[l]-sum[ending-1];
				T=0;
			}
			else{
				bool b=1;
				while(1){
					T-=ls[y]-ls[l];
					if(T<0){break;}
					if(b<a[l]) break;
					b=0;
					b+=a[l];
					y=l,l--;
				}
				if(b){
					break;
				}
			}
		}
		z^=1;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ID>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],x[i],ls[i]=x[i];
		suf[n+1]=0,pre[1]=sum[1]=0;
		for(int i=n;i>=1;i--){suf[i]=max(a[i],suf[i+1]-a[i]);}
		for(int i=1;i<=n;i++){pre[i]=max(a[i],pre[i-1]-a[i]);}
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		sort(ls+1,ls+n+1);
		cnt=unique(ls+1,ls+n+1)-ls-1;
		long long b,y,r;
		while(q--){
			cin>>b>>y>>r;
			int w=upper_bound(ls+1,ls+cnt+1,y)-ls;
			if(b>=suf[w]){
				int ending=upper_bound(ls+1,ls+cnt+1,y+r)-ls;
				cout<<b+sum[ending-1]-sum[w-1]<<" ";
			}
			else{
				cout<<solve(b,y,r)<<" ";
			}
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
*/

