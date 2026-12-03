#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace Czming__{
	int k,n,q,a[500001],x[500001],ne,l,r,bi,yi,ri,sum[500001],nd1[500001][19],nd2[500001][19];
	bool flag,zh,od;
	//1:--->
	//2:<---
	int chk1(){//x---->(?)
		int l=1,r=n,mid,answer=n+1;
		while(l<=r){
			mid=(l+r)>>1;
			if(yi<=x[mid]){
				answer=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
		return answer;
	}
	void query(){
		cin>>bi>>yi>>ri;	
		zh=true;
		k=chk1();
		if(k==n+1){
			cout<<bi;
			return ;
		}
		ri-=x[k]-yi;
		if(ri<0){
			cout<<bi;
			return ;
		}
		if(bi>=a[k]){
			bi+=a[k];
			l=r=ne=k;
			zh=true;
		}
		else{
			if(k==1){
				cout<<bi;
				return ;
			}
			ri-=x[k]-x[k-1];
			if(ri<0){
				cout<<bi;
				return ;
			}
			k--;
			if(bi>=a[k]){
				bi+=a[k];
				l=r=ne=k;
				zh=false;
			}
			else{
				cout<<bi;
				return ;
			}
		}
		od=true;
		while(true){
			flag=false;
			if(zh==true){
				ri-=x[r]-x[ne];
				ne=r;
				if(r==n||x[r+1]-x[r]>ri){
					cout<<bi;
					return ;
				}
				for(int j=18;j>=0;j--){
					if(ne+(1<<j)>n||x[ne+(1<<j)]-x[ne]>ri||bi<nd1[ne][j]){continue;}
					bi+=sum[ne+(1<<j)]-sum[ne];
					ri-=x[ne+(1<<j)]-x[ne];
					r=ne=ne+(1<<j);
					flag=true;
				}
				if(r==n||x[r+1]-x[r]>ri){
					cout<<bi;
					return ;
				}
				ri-=2*(x[r+1]-x[r]);
				zh=false;
			}
			else{
				ri-=x[ne]-x[l];
				ne=l;
				if(l==1||x[l]-x[l-1]>ri){
					cout<<bi;
					return ;
				}
				for(int j=18;j>=0;j--){
					if(ne-(1<<j)<1||x[ne]-x[ne-(1<<j)]>ri||bi<nd2[ne][j]) continue;
					bi+=sum[ne-1]-sum[ne-(1<<j)-1];
					ri-=x[ne]-x[ne-(1<<j)];
					l=ne=ne-(1<<j);
					flag=true;
				}
				if(l==1||x[l]-x[l-1]>ri){
					cout<<bi;
					return ;
				}
				ri-=2*(x[l]-x[l-1]);
				zh=true;
			}
			if(flag==false&&od==false){
				cout<<bi;
				return ;
			}
			od=flag;
		}
	}
	void work(){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<n;i++) nd1[i][0]=a[i+1];
		for(int j=1;j<=18;j++){
			for(int i=1;i+(1<<j)<=n;i++) nd1[i][j]=max(nd1[i][j-1],nd1[i+(1<<j-1)][j-1]-(sum[i+(1<<j-1)]-sum[i]));
		}
		for(int i=n;i>1;i--) nd2[i][0]=a[i-1];
		for(int j=1;j<=18;j++){
			for(int i=n;i>(1<<j);i--) nd2[i][j]=max(nd2[i][j-1],nd2[i-(1<<j-1)][j-1]-(sum[i-1]-sum[i-(1<<j-1)-1]));
		}
		for(int i=1;i<=q;i++){
			query();
			if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--) Czming__::work();
}