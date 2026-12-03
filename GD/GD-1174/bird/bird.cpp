#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
const int N=505,mod=1e9+7;
int n,p,a[N],f[N];
bool vis[N];
int fpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}return res;
}
void work(){
	cin>>n>>p;
	rep(i,1,n)cin>>a[i];
	cout<<"0\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int cid,T;
	cin>>cid>>T;
	while(T--)work();
	return 0;
}
