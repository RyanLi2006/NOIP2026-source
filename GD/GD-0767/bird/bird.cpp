#include<bits/stdc++.h>
#define int long long
typedef unsigned long long ull;
using namespace std; 
unordered_map<ull,bool> jz;
int t,c,n,p;
int pows[35005];
const int mods=1e9+7;
char a[17];
bool getrd[17];
int ban=0;
int ans=0;
ull hashs(char ts[17]){
	ull cnt=0;
	for(int i=1;i<=n;i++) cnt=cnt*31+ts[i];
	return cnt;
}
void dfs(int nums,char ts[17]){
	if(n==ban){
		
		ull pi=hashs(ts);
		if(!jz[pi]){
			int alss=0;
			for(int i=1;i<=n;i++) alss=alss+ts[i];
			jz[pi]=1;
			ans=(ans+pows[alss])%mods;
		}
		return ;
	}
	for(int it=1;it<=n;it++){
		int puts=ts[it];
		cout<<puts<<" ";
    }
    cout<<"|"<<ban<<"\n";
	char re[17];
	for(int kg=1;kg<=n;kg++){
		if(getrd[kg]==false){
			ban++;
			getrd[kg]=true;
			cout<<"vis"<<kg<<"\n";
			dfs(kg,re);
			getrd[kg]=false;
			ban--;
		}
	}
	
	for(int j=nums;j>=1;j--){
		for(int i=nums;i<=n;i++){
			for(int k=1;k<=n;k++){
				if(k>=j&&k<=i) re[k]=nums;
				else re[k]=ts[k];
			}
			for(int kg=1;kg<=n;kg++){
				if(getrd[kg]==false){
					ban++;
					getrd[kg]=true;
					dfs(kg,re);
					getrd[kg]=false;
					ban--;
				}
			}
			
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		pows[0]=1;
		for(int i=1;i<=n*n+1;i++) pows[i]=(pows[i-1]*p)%mods;
		for(int i=1;i<=n;i++){
			int s;
			cin>>s;
			a[i]=s;
		}
		for(int i=1;i<=n;i++){
			ban++;
			getrd[i]=true;
			dfs(i,a);
			getrd[i]=false;
			ban--;
		} 
		cout<<ans<<"\n";
	}
	return 0;
}
