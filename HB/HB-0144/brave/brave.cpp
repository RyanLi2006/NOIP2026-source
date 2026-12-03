#include<bits/stdc++.h>
using namespace std;
long long n,m,t,c,x[600005],cnt,ans,q,a[600005],b,y,r,rem;
long long fd(long long i){
	long long k=upper_bound(x+1,x+n+1,i)-x;
	if(k==n+1){
		return 1e18;
	}
	return x[k];
}
long long rfd(long long i){
	long long k=lower_bound(x+1,x+n+1,i)-x-1;
	if(!k){
		return -1e18;
	}
	return x[k];
}
long long dfs(long long now,long long d,int face){
	if(!d){
		return 0;
	}
	if(face==1){
		long long len=min(fd(now)-now,d);
		now+=len;
		d-=len;
		long long i=lower_bound(x+1,x+n+1,now)-x;
		if(now==x[i]){
			if(b>=a[i]){
				rem=0;
				b+=a[i];
				a[i]=0;
				return dfs(now,d,1)+a[i];
			}
			else{
				rem++;
				if(rem==2){
					return 0;
				}
				return dfs(now,d,0);
			}
		}
	}
	else{
		long long len=min(now-rfd(now),d);
		now-=len;
		d-=len;
		long long i=lower_bound(x+1,x+n+1,now)-x;
		if(now==x[i]){
			if(b>=a[i]){
				rem=0;
				b+=a[i];
				a[i]=0;
				return dfs(now,d,0)+a[i];
			}
			else{
				rem++;
				if(rem==2){
					return 0;
				}
				return dfs(now,d,1);
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			rem=0;
			cin>>b>>y>>r;
			dfs(y,r,1);
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
