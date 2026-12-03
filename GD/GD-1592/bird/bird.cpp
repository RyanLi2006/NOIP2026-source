#include<bits/stdc++.h>
using namespace std;
const int N=5000+5,mod=1e9+7;
int n,p;
long long ans;
int a[N];
map<string,int>f;
void dfs(int p){
	if(p>n)return;
	for(int k=1;k<=n;k++){ 	
		for(int i=1;i<=k;i++){
			for(int j=k;j<=n;j++){
				a[j]=k;
				int sum=0;
				string k="";
				for(int l=1;l<=n;l++){
					k+=char(a[l]+'0');sum+=a[l];
				}
				if(f[k]==0)ans++;
				f[k]++;
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
