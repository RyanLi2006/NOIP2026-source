#include <bits/stdc++.h>
using namespace std;
struct as{
	int ex;
	int id;
	bool hp=1;
}a[200005];
int oi[100000001];
int b,y,r;
int ans=0;
int n,q;
int c,t;
int as(int ID,int t,int fx){
	int num=n;
	for(int i=1;i<=r;i++){
		if(oi[ID]!=0){
			if(b>=a[oi[ID]].ex){ 
			 b+=a[oi[ID]].ex;
			}else{
				
			}
			
		}else{
			ID+=fx;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].ex;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
			oi[a[i].id]=i;
		}
		while(q--){
			cin>>b>>y>>r;
			as(y,0,1);
		}
	}
	return 0;
}
