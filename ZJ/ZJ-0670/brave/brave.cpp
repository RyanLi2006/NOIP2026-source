#include<bits/stdc++.h>
using namespace std;
const int N=5e5+55;
int c,t;
int n,q;
int a[N],x[N];
int b,y,r;
int k=1;
int dfs1(int xy,int t,int h){
	for(int i=1;i<=t;i++){
		xy+=k;
		if((xy>x[n]&&k==1)||(xy<x[1]&&k==-1)){
			return h;
		}
//		cout<<'b'<<xy<<' '<<k<<'\n';
		int* w=lower_bound(x+1,x+1+n,xy);
//		cout<<'c'<<x[w-x]<<'\n';
		if(xy!=x[w-x]){
			xy+=k;
		}
		else{
//			cout<<'a'<<h<<' '<<a[w-x]<<'\n';
			if(h>=a[w-x]){
				h+=a[w-x];
				a[w-x]=0;
			}
			else{
				k*=-1;
			}
		}
		
	}
	return h;
}
int dfs(int xy,int t,int h,int p){
	int d=abs(xy-x[p]);
	t-=d;
	while(t>=0&&p>=1&&p<=n){
//		cout<<'a'<<xy<<' '<<x[p]<<' '<<h<<' '<<t<<'\n';
		if((xy>x[n]&&k==1)||(xy<x[1]&&k==-1)){
			return h;
		}
		
		d=abs(xy-x[p]);
		if(h>=a[p]){
			h+=a[p];
			a[p]=0;
		}
		else{
			k*=-1;
			if(a[p+k]>h&&a[p]>h){
				break;
			}
			p+=k;
		}
		
		xy=x[p];
		while(a[p]==0&&p<=n&&p>=1){
			p+=k;
		}
		
		t-=d;
	}
	return h;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		cin>>a[i];
    	}
    	for(int i=1;i<=n;i++){
    		cin>>x[i];
    	}
    	while(q--){
    		k=1;
    		cin>>b>>y>>r;
    		
    		int* w=lower_bound(x+1,x+1+n,y);
    		cout<<dfs(y,r,b,w-x)<<' ';
		}
		cout<<'\n';
	}
    
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//
//
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000





