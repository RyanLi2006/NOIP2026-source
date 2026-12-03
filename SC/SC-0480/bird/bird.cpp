#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5050,M1=131,Mod=1e9+7;
int c,T,n,p,qpow[N],arr[N],res;
bool ch[N];
unordered_map<int,bool> vis;
int has(){
	int now=0;
	for(int i=1;i<=n;i++){
		now=(now*M1+arr[i])%Mod;
	}
	return now;
}
void dfs(){
	int nw=has();
	if(vis[nw]) return ;
	vis[nw]=1;
	int now=0;
	for(int i=1;i<=n;i++) now+=arr[i];
	res+=qpow[now];
	res%=Mod;
	int tmp[11]{};
	for(int i=1;i<=n;i++) tmp[i]=arr[i];
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				for(int q=l;q<=r;q++){
					arr[q]=x;
				}
				dfs();
				for(int q=l;q<=r;q++) arr[q]=tmp[q];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		vis.clear();
		cin>>n>>p;
		qpow[0]=1;
		for(int i=1;i<=100;i++) qpow[i]=qpow[i-1]*p%Mod;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		res=0;
		dfs();
		cout<<res<<'\n';
	}
	return 0;
}