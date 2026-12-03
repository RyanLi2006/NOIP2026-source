#include<bits/stdc++.h>
using namespace std;
const long long Mod=1000000007;
long long C,T,n,a[100],pw[110],ans,p;
map<vector<long long>,int>M;

void dfs(){
	vector<long long>tmp;
	for(int i=1;i<=n;i++)
		tmp.push_back(a[i]);
//	cout<<tmp[0]<<"\n";
	if(M[tmp])
		return ;
	M[tmp]=1;
	int rcnt=0;
	for(int i=1;i<=n;i++)
		rcnt+=tmp[i-1];
	ans+=pw[rcnt];
	ans%=Mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++)
					a[k]=i;
				dfs();
				for(int k=l;k<=r;k++)
					a[k]=tmp[k-1];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		ans=0; 
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=100;i++)
			pw[i]=pw[i-1]*p%Mod;
		M.clear();
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs();
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
