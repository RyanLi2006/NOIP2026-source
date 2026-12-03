#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=20;
const int mod=1e9+7;
int c,t;
int n,p;
int ans;
map<int,int> mp;
int check(int a[]){

	int num=0;
	for(int i=1;i<=n;i++){
		num+=a[i]*pow(10,i);
		num%=mod;
	}
	if(mp[num]==0){
		mp[num]=1;
		return 1;
	}
	return 0;
}
void dfs(int a[]){
	if(check(a)){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		ans+=pow(p,sum);
		ans%=mod;
		int b[maxn];
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					for(int x=l;x<=r;x++) b[x]=i;
					dfs(b);
					for(int x=l;x<=r;x++) b[x]=a[x];
				}
			}
		}
		
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>p;
		ans=0;
		int a[maxn];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(a);
		cout<<ans<<'\n';
		
	}
	return 0;
}
 
