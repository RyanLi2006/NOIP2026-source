#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long x[500010];
long long a[500010];
long long ma[500010];
long long ma1[500010];
long long sum[500010];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ma[i]=max(ma[i-1],a[i]);
		ma[i]-=sum[i-1];
		sum[i]=sum[i-1]+a[i];
		ma1[i]=max(ma1[i-1],ma[i]);
	}
	for(int j=1;j<=n;j++){
		cin>>x[j];
	}
	while(q--){
		long long bi,yi,ri;
		cin>>bi>>yi>>ri;
		if(yi<x[1]){
			int id=upper_bound(x+1,x+1+n,yi+ri)-x-1;
			int id1=upper_bound(ma1+1,ma1+1+id,bi)-ma1-1;
			cout<<sum[id1]+bi<<' ';
			continue;
		}
		if(yi>x[n]){
			cout<<bi<<' ';
			continue;
		}
		int lj=0,rj=0;
		for(int i=1;i<=n;i++){
			if(x[i]>yi){
				rj=i;
				lj=i-1;
				break;
			}
		}
		bool flag=0;
		while(!flag){
			if((bi<a[lj] and bi<a[rj])or(lj==0 and bi<a[rj])){
				break;
			}
			for(int i=rj;i<=n;i++){
				rj=i;
				if(x[i]-yi>ri){
					flag=1;
					break;
				}
				ri=ri-(x[i]-yi);
				yi=x[i];
				if(bi<a[i]){
					break;
				}
				bi+=a[i];
				if(i==n){
					flag=1;
				}
				
			}
			if(flag){
				break;
			}	
			for(int i=lj;i>=1;i--){
				lj=i;
				if(yi-x[i]>ri){
					flag=1;
					break;
				}
				ri=ri-(yi-x[i]);
				yi=x[i];
				if(bi<a[i]){
					break;
				}
				bi+=a[i];
				if(i==1){
					flag=1;
					
				}
			}
		}
		cout<<bi<<' ';
		
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
