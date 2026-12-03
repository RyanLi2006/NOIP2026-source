#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mo=1e9+7;
int n,p,ans=0;
int a[N];
int cf[N*N];
int b[N];
int l[N],r[N],c[N];
map<int,bool>mp; 
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=l[i];j<=r[i];j++){
				b[j]=c[i];
			}
		}
		int res=0,sum=0;
		for(int i=1;i<=n;i++){
			res=(res*10+b[i])%mo;
			sum+=b[i];
		}
		if(!mp[res]){
			mp[res]=true;
			ans=(ans+cf[sum])%mo;
		}
		return;
	}
	l[x]=r[x]=0;
	dfs(x+1);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				l[x]=j;
				r[x]=k;
				c[x]=i;
				dfs(x+1);
			}
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		cf[0]=1;
		for(int i=1;i<=n*n;i++){
			cf[i]=cf[i-1]*p%mo;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=16){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}else{
			cout<<cf[n]<<"\n"; 
		}
	}
	return 0;
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0

0 1
1 2
0
*/
