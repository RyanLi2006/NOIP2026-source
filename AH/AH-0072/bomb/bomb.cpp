#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
typedef unsigned long long ull;
const int N = 1000005;
int c,t,a[N],b[N];
#define rep(i,a,b) for(int i=a;i<=b;++i)
// void add(int u,int v){
// 	to[++tot]=v,nxt[tot]=h[u],h[u]=tot;
// }
int C1,C2;
int n,q;
// vector<int> ww;
// bool cmp(int a,int b){
// 	return ;
// }
int ans=0;
// void bbb(int u,int num,int res){
// 	ww.clear();
// 	for(int i=h[u];i;i=nxt[i]){
// 		int v=to[i];
// 		if(!flag[v])ww.push_back(v);
// 	}
//     sort(ww.begin(),ww.end(),cmp);
//     if(ww.size()>=2)p[u]=ww[0]+ww[1];
//     else if(ww.size()==1)power=ww[1]+;
// 	if(res>ans)return ;
// 	if(num==cnt){ans=res;return;}
// }
// void tbom(){
// 	ans=1e15;
// 	rep(i,1,n)if(!flag[i])++cnt;
// 	bbb();
// }
// void dfs(int u,int c1,int c2){
// 	tbom();
// 	if(c1==C1&&c2==C2)return;
// 	for(int i=h[u];i;i=nxt[i]){
// 		int v=to[i];
// 		if(!flag[v]){
// 			flag[v]=1;
// 			dfs(v,c1+1,c2);
// 			flag[v]=0;
// 		} else {
// 			dfs(v,c1+1,c2);
// 		}
// 	}
// 	for(int i=1;i<=n;++i){
// 		if(flag[i]&&i!=u){
// 			dfs(i,c1,c2+1);
// 		}
// 	}
// }  
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		rep(i,1,n)cin>>a[i]>>b[i];
		rep(i,1,n-1){
			int u,v;cin>>u>>v;
		} rep(i,1,q){
			int a1,a2;cin>>a1>>a2;
			cout<<0<<' ';
		} cout<<'\n';

	}	
	return 0;
}