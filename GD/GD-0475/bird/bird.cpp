#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);i++)
#define fr(i,x,y) for(int i=(x);i>=(y);i--)
using namespace std;
const int N=5e3+5,mod=1e9+7;
int a[N],q[N],b[N],l[N],r[N],f[25000005]={1},n,p,ans;
map<int,bool>vis;
void dfs(int x){
	if(x>n){
		fr(i,n,1){
			b[i]=a[i];
		}
		fr(i,n,1){
			fo(j,l[q[i]],r[q[i]]){
				b[j]=q[i];
			}
		}
		int s=0;
		fr(i,n,1){
			s=s*10+b[i];
		}
		if(!vis[s]){
			vis[s]=1;
			s=0;
			fr(i,n,1){
				s+=b[i];
			}
			ans=(ans+f[s])%mod;
		}
		return;
	}
	l[x]=r[x]=0;
	dfs(x+1);
	fr(i,x,1){
		fo(j,x,n){
			l[x]=i;
			r[x]=j;
			dfs(x+1);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		fo(i,1,n){
			cin>>a[i];
			q[i]=i;
		}
		fo(i,1,n*n){
			f[i]=1ll*f[i-1]*p%mod; 
		}
		ans=0;
		vis.clear();
		do{
			dfs(1);
		}while(next_permutation(q+1,q+1+n));
		cout<<ans<<'\n';
	}
	return 0;
}
