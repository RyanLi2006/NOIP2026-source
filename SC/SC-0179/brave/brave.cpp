#include<bits/stdc++.h>
using namespace std;
int mp[600005],f[600005];
int vis[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>f[i];
		}
		for(int i=1;i<=n;i++){
			cin>>mp[i];
		}
		int x,w,t;
		int jl;
		
		while(q--){
		int op=1;
			cin>>w>>x>>t;
			for(jl=0;jl<n;jl++){
				if(x<mp[jl+1]){
					break;
				}
			}
			jl++;
//			cout<<jl<<' ';
			while(t>0){
				while(vis[jl]==1){
					jl+=op;
				}
				t-=abs(x-mp[jl]);
				
//				cout<<jl<<' ';
				if((jl>n&&op==1)||(jl<1&&op==-1)||(t<0)){
//				cout<<jl<<" ";
					break;
				}
//				cout<<t<<" ";
				x=mp[jl];
				if(w>=f[jl]){
					w+=f[jl];
					vis[jl]=1;
//					cout<<"nb"<<" ";
				}
				
				else{
					op=-op;
				}
				jl+=op;
//				cout<<w<<"\n";
			}
			cout<<w<<" ";
//			cout<<"\n";
		}
		cout<<"\n";
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100


6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/