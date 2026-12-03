#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5e3+100;
int val[N],n,pw,m[N],sig=0,ans=0;

int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}return res;
}
bool check(){
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if((m[i]==j-1&&(m[j]==0||m[j]==i-1))||(m[j]==i-1&&(m[i]==0||m[i]==j-1))) return 0;
			if(m[i]>m[j]){
				bool f1=1,f2=1;
				if(m[j]==val[j]){
					int last=j;
					for(int k=j+1;k<n;k++){
						if(m[k]-1<=last&&val[k]!=m[k]){
							f1=0;
							break;
						}
						if(m[k]-1<=last) last=k;
					}
				}else f1=0;
				if(m[i]==val[i]){
					int last=i;
					for(int k=i-1;k>=0;k--){
						if(m[k]-1>=last&&val[k]!=m[k]){
							f2=0;
							break;
						}
						if(m[k]-1>=last) last=k;
					}
				}else f2=0;
				if(!f1&&!f2) return 0;
			}
		}
	}
	return 1;
}
void dfs(int p){
	if(p==n){
		if(check()){
			ans+=qp(pw,sig);
			if(ans>=mod) ans-=mod;
		}return;
	}
	for(int i=(bool)(val[p]);i<=n;i++){
		sig-=m[p],sig+=i;
		m[p]=i;
		dfs(p+1);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> n >> pw;
		for(int i=0;i<n;i++){
			cin >> val[i];
		}
		dfs(0);
		cout << ans << endl;
		if(T){
			ans=0,sig=0;
			for(int i=0;i<n;i++) m[i]=0;
		}
	}
	return 0;
}
