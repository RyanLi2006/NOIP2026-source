#include <bits/stdc++.h>
#define ll long long 
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rep(i,r,l) for(int i=(r);i>=(l);i--)
#define mk make_pair
#define pr pair<int,int>
#define int long long
using namespace std;
const ll inf=1e18;
int Cid,_,Uid;
const int N=5003,mod=1e9+7;
int n,to[N],a[N],visc[50];
ll pw[N],ans,f[N][N],sp[N];
map<int,int>mp;
bool check(){
	int cnt=0;
	For(i,1,n) cnt=cnt*8+(to[i]?to[i]:a[i]);
//	if(mp[cnt]) return 0;
//	For(i,1,n) cerr<<(to[i]?to[i]:a[i]);
//	cerr<<'\n';
	For(i,1,n){
		if(to[i]&&to[i]<i)
		For(j,to[i],i)
			if(!to[j]||to[j]>=i) return 0;
		if(i<=to[i])
		For(j,i,to[i])
			if(!to[j]) return 0;
	}
//	cerr<<"ok\n";
	++mp[cnt];
	return 1;
}void dfs(int step,ll w=1){
	if(step>n){
		if(check()) (ans+=w)%=mod;
		return;
	}For(i,0,n){
		to[step]=i;
		dfs(step+1,w*pw[i?i:a[step]]%mod);
	}
}void MAIN_solve(){
	pw[0]=sp[0]=1;
	ans=0;
	mp.clear();
	cin>>n>>pw[1];
	For(i,1,n) cin>>a[i],pw[i]=pw[i-1]*pw[1]%mod,sp[i]=(pw[i]+sp[i-1])%mod;
	if(Cid<=2){
		dfs(1);
		cout<<ans<<"\n";
		return 0;
	}
}
signed main(){
	visc[3]=visc[4]=visc[5]=visc[10]=visc[12]=visc[13]=visc[20]=visc[21]=1;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>Cid>>_;
	for(Uid=1;Uid<=_;Uid++) MAIN_solve();
	return 0;
}/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3


*/
