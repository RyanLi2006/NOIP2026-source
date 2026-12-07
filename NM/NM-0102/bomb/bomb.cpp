#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,p,x,u,v,e,f;
	cin>>c>>t>>n>>p;
	 for(int i=0;i<n;i++){
	 cin>>u>>v;
	for(int j=0;j<n;j++){ cin>>e>>f;
	 if(n<=0){
	 x=min(u,v);cout<<x;}
	 if(n=1){x=min(u+j,v);cout<<x;}
	if(n>=2){x=min(u+i+j,v);cout<<x;}
}}
	return 0;
}


