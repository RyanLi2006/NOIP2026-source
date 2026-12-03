#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int op,t,a[5005],b[505],c[505],n,p;
long long ans;
map<long long,int>mp;
long long qpow(long long aa,long long bb){
	long long res=1;
	while(bb){
		if((bb&1)==1){
			res=res*aa%mod;
		}
		aa=aa*aa%mod;
		bb>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		return;
	}
	long long num=0,cnt=0;
	int d[78];
	for(int i=1;i<=n;i++){
		if(b[i]){
			continue;
		}
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				b[i]=1;
				for(int l=j;l<=k;l++){
					d[l]=c[l];
					c[l]=i;
				}
				num=0,cnt=0;
				for(int l=1;l<=n;l++){
					num=num*n+c[l];
					cnt+=c[l];
				}
				if(mp[num]==0){
					mp[num]=1;
					ans+=qpow(p,cnt);
				}
				dfs(x+1);
				for(int l=j;l<=k;l++){
					c[l]=d[l];
				}
				b[i]=0;
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>op>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			c[i]=a[i];
		}
		ans=0;
		int num=0,cnt=0;
		for(int l=1;l<=n;l++){
			num=num*n+c[l];
			cnt+=c[l];
		}
		mp[num]=1;
		ans+=qpow(p,cnt);
		dfs(1);
		mp.clear();
		cout<<ans<<"\n";
	}
	return 0;
}
