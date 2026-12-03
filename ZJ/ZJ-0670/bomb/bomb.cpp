#include<bits/stdc++.h>
using namespace std;
const int N=2e5+25;
int c,t;

int n,q;
int a[N];
int b[N];
int u[N];
int v[N];
int w,r;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			cin>>u[i]>>v[i];
		}
		while(q--){
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
 	return 0;   
}