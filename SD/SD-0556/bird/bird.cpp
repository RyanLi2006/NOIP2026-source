#include<bits/stdc++.h>
using namespace std;
const int maxn=5010;
const int mod=998244353;
int n,a[maxn],p,ans;
int c,T,b[maxn];
int oo[maxn][maxn],cnt;
int ksm(int x,int y,int pp){
	int z=1,tmp=x;
	while (y!=0){
		if (y&1){
			z=(z*tmp)%pp;
		}
		tmp=(tmp*tmp)%pp;
		y>>=1;
	}
	return z;
}
bool check(){
	for (int i=1;i<=cnt;i++){
		int bj=0;
		for (int j=1;j<=n;j++){
			if (oo[i][j]!=a[j]){
				bj=1;break;
			}
		}
		if (bj==0){
			return false;
		}
	}
	return true;
}
void dfs(int st,int en,int num){
	if (num==en+1){
		if (check()){
			int z=0;
			for (int i=1;i<=n;i++){
				z+=a[i];
			}cnt++;
			for (int i=1;i<=n;i++){
				oo[cnt][i]=a[i];
			}
			ans=(ans+ksm(p,z,mod))%mod;
			for (int i=1;i<=n;i++){
				a[i]=b[i];
			}
			return ;
		}
	}
	for (int i=st+1;i<=n;i++){
		for (int l=1;l<=i;l++){
			for (int r=i;r<=n;r++){
				for (int k=l;k<=r;k++){
					a[k]=i;
				}
				dfs(i,en,num+1);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>p;
		int op=0;
		for (int i=1;i<=n;i++){
			cin>>a[i];b[i]=a[i];
			op+=a[i];
		}
		ans=(ans+ksm(p,op,mod))%mod;
		for (int i=1;i<=n;i++){
			dfs(0,i,1);
		}
		cout<<ans<<'\n';ans=0;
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
*/
