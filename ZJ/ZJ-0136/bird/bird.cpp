#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+100;
const ll mod=1e9+7;
ll n[N];
ll arr[N];
ll a,p;
ll qmi(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
ll ans;
map<vector<int>,bool>mp;
void dfs(int x){
	if(x>a){
		vector<int>v;
		for(int i=1;i<=a;i++){
			if(arr[i]==0)continue;
			if(arr[arr[i]]==0)return;
		}
		for(int i=1;i<=a;i++){
			if(arr[i]==n[i])continue;
			bool flag=0;
			for(int j=i;j<=arr[i];j++){
				if(arr[j]==n[j])continue;
//				if(arr[j]==n[j]&&arr[j]!=arr[i]){
//					flag=1;
//					continue;
//				}
//				if(arr[j]==n[j])continue;
//				if(flag)return;
				if(arr[j]<arr[i])return;
			}
			flag=0;
			for(int j=arr[i];j<=i;j++){
				if(arr[j]==n[j])continue;
//				if(arr[j]==n[j]&&arr[j]!=arr[i]){
//					flag=1;
//					continue;
//				}
//				if(arr[j]==n[j])continue;
//				if(flag)return;
				if(arr[j]>arr[i])return;
			}
		}
		for(int i=1;i<=a;i++){
			v.push_back(arr[i]);
			//cout<<arr[i]<<" ";
		}//cout<<"\n";
		if(mp.find(v)!=mp.end())return;
		mp[v]=1;
		ll sum=0;
		for(int i=1;i<=a;i++){
			sum+=arr[i];
			//cout<<arr[i]<<" ";
		}
//		cout<<" ";
//		cout<<sum<<"\n";
		ans+=qmi(p,sum);
		ans%=mod;
		return;
	}
	arr[x]=n[x];
	dfs(x+1);
	for(int i=1;i<=a;i++){
		arr[x]=i;
		dfs(x+1);	
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>p;
		mp.clear();
		ans=0;
		ll k=0;
		for(int i=1;i<=a;i++){
			cin>>n[i];
			k+=n[i];
			arr[i]=n[i];
		}
		if(c<=2){
			dfs(1);
			cout<<ans<<"\n";
		}else{
			cout<<qmi(qmi(p,k),k)<<"\n";
		}
		
		//return 0;
	}
	
	return 0;
}