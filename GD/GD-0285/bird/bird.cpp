#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5005,mod=1e9+7,M=505;
int p[N],a[N],b[N],n,ans;
ull base=13331;
unordered_map<ull,bool>mp;
bool v[N];
void js(){
	int res=1;
	ull h=0;
	for(int i=1;i<=n;i++){
		res=1ll*res*p[b[i]]%mod;
		h=h*base+1ul*b[i];
	}
	if(!mp.count(h)){
		mp[h]=1;
		ans=(ans+res)%mod;
	}
}
void dfs(int x){
	js();
	if(x>n){
		return ;
	}
	for(int i=1;i<=n;i++){
		if(v[i])continue;
		v[i]=1;
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				vector<int>lst;
				lst.resize(r-l+2);
				for(int j=l;j<=r;j++){
					lst[j-l]=b[j];
					b[j]=i;
				}
				dfs(x+1);
				for(int j=l;j<=r;j++){
					b[j]=lst[j-l];
				}
			}
		}
		v[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t>>t;
	p[0]=1;
	while(t--){
		mp.clear();
		ans=0;
		cin>>n>>p[1];
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		for(int i=2;i<=n;i++){
			p[i]=1ll*p[i-1]*p[1]%mod;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
