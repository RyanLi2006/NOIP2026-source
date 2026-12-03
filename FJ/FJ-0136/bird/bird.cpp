#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e5+999;
unordered_map<string,bool>maps;
const int mod=1e9+7;
int pows(int x,int y){
	int az=1;
	while(y>0){
		if(y%2==1){
			az*=x;
			az%=mod;
		}
		x=x*x;
		x%=mod;
		y=y/2;
	}
	return az;
}
int n,p;
string s[N];
int rans,a[N];
void look(int dep){
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=s[dep][i];
	}
	rans+=pows(p,sum);
	rans%=mod;
	rans+=mod;
	rans%=mod;
}
void dfs(int dep){
	if(maps[s[dep]]!=0){
		return ;
	}
//	cout<<s[dep]<<"\n";
	maps[s[dep]]=1;
	look(dep);
	for(int x=0;x<n;x++){
		for(int l=0;l<=x;l++){
			s[dep+1]=s[dep];
			for(int r=l;r<n;r++){
				s[dep+1][r]=x+1;
				if(r>=x){
					dfs(dep+1);
				}
			}
		}
	}
	dfs(dep+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>p;
		s[0]="";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[0]+=char(a[i]);
		}
		dfs(0);
		cout<<rans<<"\n";
		rans=0;
		maps.clear();
	}
	return 0;
} 
