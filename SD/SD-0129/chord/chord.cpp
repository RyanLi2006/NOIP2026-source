#include<bits/stdc++.h>
using namespace std;
#define int long long
int get(int a,int b){
	if(a%b==0) return a/b;
	return a/b+1;
}
int fun1(int a,int b,int c){
	int sq=sqrt(c);
	int ans=1e18;
	for(int i=1;i<=sq;i++){
		if(c%i==0){
			int d=i;
			ans=min(ans,get(a,d)*get(b,d)*d);
			d=c/i;
			ans=min(ans,get(a,d)*get(b,d)*d);
		}
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b,c;
		cin>>a>>b;
		if(a>b) swap(a,b);
		c=b-a;
		if(c==0){
			cout<<a<<endl; 
		}else{
			cout<<fun1(a,b,c)<<endl;
		}
	}
	return 0;
}

