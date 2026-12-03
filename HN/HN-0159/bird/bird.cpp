#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=5005,NN=25000005,INF=0x7f7f7f7f7f,mod=1e9+7;
int c,t,n,p,ad[NN],a[N],an,na[N],la[N],b[N];
map<int,bool> vs;
void dfs(int i){
	//cout<<i<<endl;
	if(i>n){
		int s=0,x=0;
		for(int i=1;i<=n;i++){
			s+=na[i];
			x=x*10+na[i];
		}
		if(!vs[x]) an=(an+ad[s])%mod;
		vs[x]=1;
		return ;
	}
	dfs(i+1);
	for(int l=1;l<=b[i];l++){
		for(int r=b[i];r<=n;r++){
			for(int k=l;k<=r;k++) la[k]=na[k],na[k]=b[i];
			dfs(i+1);
			for(int k=l;k<=r;k++) na[k]=la[k];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		vs.clear();
		int x=1;
		for(int i=0;i<=n*n;i++){
			ad[i]=x;
			x=x*p%mod;
		}
		an=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=i;
		do{
			for(int i=1;i<=n;i++) na[i]=a[i];
			dfs(1);
		}while(next_permutation(b+1,b+1+n));
		cout<<an<<endl;
	}
	return 0;
}/*




*/ 
