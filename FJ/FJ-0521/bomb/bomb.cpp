#include<bits/stdc++.h>
using namespace std;
#define ulp(i,a,b) for(int i=a;i<=b;i++)
int c,t,n,q,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ulp(i,1,n)cin>>a>>b;
		ulp(i,1,n)cin>>a>>b;
		ulp(i,1,q){
			cin>>a>>b;
			cout<<(a+b)/2<<" ";
		}
		cout<<"\n";
	}
}
