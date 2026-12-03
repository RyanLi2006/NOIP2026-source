#include <bits/stdc++.h>
using namespace std;
map<string,bool> rem;
const long long pp=1e9+7;
long long a[10];
long long n,p;
string turn_str(){
	string s="       ";
	for(long long i=1;i<=n;i++){
		s[i-1]=(char)(a[i]+'0');
	}
	return s;
}
long long qpow(long long a,long long b){
	if(b==0)return 1;
	if(b%2==0)return qpow(a*a%pp,b/2)%pp;
	return a*qpow(a*a%pp,b/2)%pp;
}
void dfs(long long cnt){
	if(rem[turn_str()]==1)return;
	rem[turn_str()]=1;
	//for(long long i=1;i<=cnt;i++)cout<<' ';
	//cout<<turn_str()<<endl;
	for(long long x=1;x<=n;x++){
		for(long long l=1;l<=x;l++){
			for(long long r=x;r<=n;r++){
				long long b[10];
				for(long long i=l;i<=r;i++){
					b[i]=a[i];
					a[i]=x;
				}
				dfs(cnt+1);
				for(long long i=l;i<=r;i++){
					a[i]=b[i];
				}
			}
		}
	}
}
void init(long long i){
	if(i>=n+1){
		rem[turn_str()]=0;
		return;
	}
	for(long long x=0;x<=n;x++){
		a[i]=x;
		init(i+1);
	}
}
long long calc(string s){
	long long sum=0;
	for(long long i=0;i<s.length();i++){
		if(s[i]!=' ')sum+=s[i]-'0';
	}
	return qpow(p,sum);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		rem.clear();
		cin>>n>>p;
		init(0);
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		//rem[turn_str()]=1;
		//cout<<turn_str()<<endl;
		dfs(0);
		long long ans=0;
		for(auto it:rem){
			if(it.second==0)continue;
			//cout<<it.first<<" "<<it.second<<endl;
			ans+=calc(it.first);
			ans%=pp;
		}
		cout<<ans<<endl;
	}
}
