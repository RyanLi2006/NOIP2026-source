#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
const int N = 10010;
int a[N];
bool v[7][7][7][7][7][7];
int ans[N];
int sum;
void dfs(int k){\
	if(k>n){
		if(!v[ans[1]][ans[2]][ans[3]][ans[4]][ans[5]][ans[6]]) sum++;
		v[ans[1]][ans[2]][ans[3]][ans[4]][ans[5]][ans[6]]++;
		return;
	}
	if(ans[k-1]>k){
		ans[k]=ans[k-1];
		dfs(k+1);
	}
	for(int i=1;i<=n;i++){
		ans[k]=i;
		if(i<k){
			bool flag=1;
			for(int j=i;j<=k;j++){
				if(ans[j]!=i){
					flag=0;
					break;
				}
			}
			if(!flag) continue;
			dfs(k+1);
		}
	}
}
int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	
	cin.tie(0);cout.tie(0);
	
	cin >> c >> t;
	
	while(t--){
		ans[0] = -1;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		v[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
		dfs(1);
		cout<<sum+1<<'\n';
	}
	
	return 0;
}
