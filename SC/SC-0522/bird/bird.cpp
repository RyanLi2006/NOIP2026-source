#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],res,p,n;
const int mod=1e9+7;
bitset<1000006>hash_map;
long long pow(long long base,int index){
	long long ans=1;
	for(int i=1;i<=index;++i){
		ans=(ans*base)%mod;
	}
	return ans;
}
void dfs(){
	int hash_id=0,sum=0,nowa[100]={};
	for(int i=1;i<=n;++i){
		hash_id=hash_id*10+a[i];
		sum+=a[i];
		nowa[i]=a[i];
	}
	if(hash_map[hash_id]==0){
		hash_map[hash_id]=1;
		res+=pow(p,sum);res%=mod;
	}else{
		return;
	}
	for(int i=1;i<=n;++i){
		for(int j=i+1;j<=n;++j){
			for(int k=i;k<=j;++k){
				for(int l=i;l<=j;++l){
					a[l]=a[k];
				}
				dfs();
				for(int l=i;l<=j;++l){
					a[l]=nowa[l];
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	for(++t;--t;){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		dfs();
		cout<<res<<endl;
	}
	return 0;
}
