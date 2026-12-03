#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P=1e9+7,M=131,MOD=1e12+7;
int c,t,n,a[5010],p,b[5010],ans=0,sum=0,hash[5010];
map<int,int> mp;
struct option{
	int l,r,x;
}op;
vector<option> opt;
int qpow(int a,int k){
	int res=1;
	while(k){
		if(k&1){
			res=res*a%P;
		}
		a=a*a%P;
		k>>=1;
	}
	return res;
}
void dfs(int id){
	int s[40];
	sum=0;
	for(int i=1;i<=n;i++){
		hash[i]=(hash[i-1]*M+b[i])%MOD;
		sum=sum+b[i]; 
		s[i]=b[i];
	}
	if(mp[hash[n]]==0){
		ans=(ans+qpow(p,sum))%P;
		mp[hash[n]]=1;
	}else{
		return;
	}
	if(id==opt.size()){
		return;
	}
	for(int i=id;i<opt.size();i++){
		for(int j=opt[i].l;j<=opt[i].r;j++){
			b[j]=opt[i].x;
		}
		dfs(id+1);
		for(int j=opt[i].l;j<=opt[i].r;j++){
			b[j]=s[j];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0,sum=0;
		mp.clear();
		opt.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					opt.push_back({i,j,k});
				}
			}
		}
		dfs(0);
		cout<<ans<<"\n";
	}
}
