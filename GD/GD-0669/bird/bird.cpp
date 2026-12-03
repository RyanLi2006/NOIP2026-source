#include<bits/stdc++.h>
using namespace std;
int pa[30];
int ga[30];
int c,T;
int n,p;
int a[30];
void dfs(int t){
	for(int i=1;i<=n;i++){
		
	}
}
int main(){
	cin>>c>>T;
	while(T--){
		memset(pa,0,sizeof pa);
		memset(ga,0,sizeof ga);
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=(1<<n)-1;i++){
			for(int j=0;j<n;j++){
				if(i&(1<<j)){
					pa[j+1]=1;
				}
				else{
					pa[j+1]=0;
				}
			}
//		for(int i=1;i<=n;i++){
//			cout<<pa[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1;i<=n;i++){
//			for(int i=max(1,i-))
		}
		
		}
	}	
	return 0;
}
