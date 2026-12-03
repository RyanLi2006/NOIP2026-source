#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long n,ans,p;
long long a[5005];
unordered_map<string,int> m;
long long fpow(long long a,long long b){
	long long cnt=1;
	while(b){
		if(b&1) cnt=(cnt*a)%mod,b--;
		else{
			a=(a*a)%mod;
			b>>=1;
		}
	}
	return cnt;
}
void ch(long long x,string &s){
//	int len1=s.size();
	while(x) s+=char(x%10+48),x/=10;
}
void dfs(){
	for(long long x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				string s="";
				vector<long long> h;
				for(int i=l;i<=r;i++){
					h.push_back(a[i]);
					a[i]=x;
				}
				long long sum=0;
				for(int i=1;i<=n;i++){
					sum=sum+a[i];
					ch(a[i],s);
					s+=' ';
				}
				if(m[s]==0){
//					cout<<s<<","<<endl; 
					m[s]=1;
					ans=(ans+fpow(p,sum))%mod;
					dfs();
				}
				for(int i=l;i<=r;i++){
					a[i]=h[i-l];
				}
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		m.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		string s="";
		long long sum=0;
		for(int i=1;i<=n;i++){
			sum=sum+a[i];
			ch(a[i],s);
			s+=' ';
		}
		m[s]=1;
		ans=(ans+fpow(p,sum))%mod;
		dfs();
		cout<<ans<<endl;
	}
	
	return 0;
}
/*
0 3
2 2
1 2
3 1
2 1 0

*/
