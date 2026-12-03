#include<bits/stdc++.h>
using namespace std;
struct{
    int id,sl;
}a[600005];
int b,j,q;
int c,t,n,r,re[1000005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int y=1;y<=t;y++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].sl;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>j>>r;
			for(int k=1;k<=r;k++){
				if(a[b+k].sl==0){
					continue;
				}
				if(j>=a[a[b+k].id].sl){
					j+=a[a[b+k].id].sl;
					a[b+k].sl=0;
				}
			}
			re[i]=j;
		}
		for(int i=1;i<=q;i++){
			cout<<re[i]<<" ";
		}
		cout<<endl;
	}
    return 0;
}
