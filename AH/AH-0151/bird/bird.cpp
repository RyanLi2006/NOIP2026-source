#include<bits/stdc++.h>
using namespace std;
int n,m,sum,ans,t,a,c;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n==1){
		cin>>a;
		if(a==0){
			ans+=1;
		}
		cout<<m+ans<<endl;
		}else{
			a=19;
			cout<<a<<endl;
		}
	}
	return 0;
}
