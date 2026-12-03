#include<bits/stdc++.h>
using namespace std;
long long mod=1e9+7;
int t;
unordered_map<string,int> mp1,mp2,mp3,mp4;
long long ksm(long long a,long long b){
	if(b==0) return a;
	long long t=ksm(a,b/2);
	if(a%2) return (t*t%mod*a)%mod;
	else return t*t%mod;
}void solve(){
	int n;
	long long p;
	cin>>n;
	
}
int main(){
	mp1["0"]=0;
	mp1["1"]=1;
	
	mp2["00"]=0;
	for(int i=1;i<=n;i++){
		for(int j)
	}
	
	cin>>t;
	while(t--) solve();
	return 0;
}
