#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,_,n,m;
int x[N];
int pla,tim;
int b,a[N],ned[N],ans[N];
int ef(int cur){
	int l=1,r=n;
	int ret=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<cur){
			ret=max(ret,mid);
			l=mid+1;
		}else r=mid-1;
	}
	return ret;
}
int efb(){
	int l=1,r=n;
	int ret=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(ned[mid]<=b){
			ret=max(ret,mid);
			l=mid+1;
		}else r=mid-1;
	}
	return ret;
}
int eft(){
	int l=1,r=n;
	int ret=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]-pla<=tim){
			ret=max(ret,mid);
			l=mid+1;
		}else r=mid-1;
	}
	return ret;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>_;
	while(_--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		long long sum=0;
		ned[0]=0;
		for(int i=1;i<=n;i++){
			if(sum<a[i]) ned[i]=max(ned[i-1],a[i]-sum);
			else ned[i]=ned[i-1];
			sum+=a[i];
			ans[i]=sum;
		}
		while(m--){
			cin>>b>>pla>>tim;
			if(pla<x[1]){
				int v=min(efb(),eft());
				cout<<b+ans[v]<<" ";
			}else{
			int l=ef(pla),r=l+1;
			tim-=x[r]-pla;
			bool fx=0,flag=0;
			while(tim>=0){
				if(fx==0){
					if(r>n) break;
					if(b>=a[r]){
						flag=0;
						b+=a[r];
						tim-=x[r+1]-x[r];
						r++;
					}else{
						if(flag) break;
						fx=1;
						flag=1;
						tim-=x[r]-x[l];
					}
				}else{
					if(l<1) break;
					if(b>=a[l]){
						flag=0;
						b+=a[l];
						tim-=x[l]-x[l-1];
						l--;
					}else{
						if(flag) break;
						fx=0;
						flag=1;
						tim-=x[r]-x[l];
					}
				}
			}
			cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

