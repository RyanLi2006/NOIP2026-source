#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5050,mod=1e9+7;
int qmi(int a,int k){
	long long ans=1;
	while(k){
		if(k&1)ans=ans*a;
		k>>=1;
		a=a*a;
	}
	return ans;
}
int s[N];
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		for(int i=1;i<=a;i++){
			cin>>s[i];
		} 
		if(a==1&&s[1]==0){
			cout<<(p+1)%mod<<"\n"; 
			continue;
		} else if(a==1&&s[1]==1){
			cout<<p%mod<<"\n";
			continue;
		} 
	}
	return 0;
} 
