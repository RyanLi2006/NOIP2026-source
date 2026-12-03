#include <bits/stdc++.h>
using namespace std;
long long a[5005],c[5005][5005],d,n,T,p,id=0,cnt=0,t[1000006],tag[1000006],vis[50005];
const int mod=1e9+7;
long long ans=0;
vector<int>v[1000000];
long long qpow(long long x,long long k){
	long long res=1;
	while(k!=0){
		if(k%2==1) res=res*x%mod;
		x=x*x%mod;
		k/=2;
	}return res;
}
void dfs(int x,int l,int r){
	for(int i = 1;i<=x;i++){
		for(int j = x;j<=n;j++){
			for(int k = i;k<=j;k++) c[k][x]=a[k];
			for(int k = i;k<=j;k++) a[k]=x;
			vis[x]=1;
			cnt++;
			for(int k = 1;k<=n&&vis[k]==0;k++) dfs(k,i,j);
			if(cnt>=n){
				int now=0;
				for(int i = 1;i<=n;i++){
					int op=0;
					for(int j = 0;j<v[now].size();j++){
						if(a[i]==t[v[now][j]]){
							now=v[now][j];
							op=1;
						}
					}if(op==0){
						v[now].push_back(++id);
						t[id]=a[i];
					}
				}
			}
			for(int k = i;k<=j;k++) a[k]=c[k][x];
			for(int k = i;k<=j;k++) c[k][x]=0;
			vis[x]=0;
			cnt--;
		}
	}vis[x]=1;
	cnt++;
	for(int k = 1;k<=n&&vis[k]==0;k++) dfs(k,0,0);
	if(cnt>=n){
		int now=0;
		for(int i = 1;i<=n;i++){
			int op=0;
			for(int j = 0;j<v[now].size();j++){
				if(a[i]==t[v[now][j]]){
					now=v[now][j];
					op=1;
				}
			}if(op==0){
				v[now].push_back(++id);
				t[id]=a[i];
			}
		}
	}
	cnt--;
	vis[x]=0;
	return;
}
void dfs2(int x,int d,int s){
	if(d>=n){
		ans=(ans+qpow(p,s))%mod;
		return;
	}
	for(int i = 0;i<v[x].size();i++){
		dfs2(v[x][i],d+1,s+t[v[x][i]]);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>d>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i = 1;i<=n;i++) cin>>a[i];
		for(int i = 1;i<=n;i++) dfs(i,0,0);
		dfs2(0,0,0);
//		for(int i = 0;i<v[0].size();i++) cout<<t[v[0][i]]<<" ";
		cout<<ans<<endl;
	}
}

