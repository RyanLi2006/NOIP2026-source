#include<bits/stdc++.h>
using namespace std;
int n;
void dfs(vector<vector<int> > &x,int walk[1005],int b,int jsq,int q){
	
	walk[b]=1;
	for(int i=0;i<q;i++){
		if(x[b][i]==1&&walk[i]!=1){
			jsq--;
			dfs(x,walk,i,jsq,q);
			walk[i]=0;
		}
	}
	walk[b]=0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c(0),t(0);
	scanf("%d %d",&c,&t);
	while(t--){
		int q(0);
		scanf("%d %d",&n,&q);
		vector<vector<int> > x(n,vector<int>(n));
		for(int i=0;i<q;i++){
			int a=0,b=0;
			cin>>a>>b;
			x[a][b]=1;
			x[b][a]=1;
		}
		
	}
	return 0;
} 
/*


*/

