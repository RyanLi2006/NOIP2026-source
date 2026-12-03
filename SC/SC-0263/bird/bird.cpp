#include<bits/stdc++.h>
using namespace std;


const long long N=5e3+10,mod=1e9+7;

long long pw(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return (res%mod+mod)%mod;
}

long long C,T;
long long n,p,a[N];


void init(){
	cin>>n>>p;
	for(long long i=1;i<=n;i++) cin>>a[i];
}

long long ans=0;
set<string> t;

void dfs(long long step,string s){
//	if(t.find(s)!=t.end()) return ;
	if(step>=n+1){
		if(t.find(s)==t.end()){
			t.insert(s);
			long long sum=0;
			for(long long i=1;i<=n;i++) sum=sum+s[i]-'0';
//			cout<<s<<"\n";
			ans=((ans+pw(p,sum))%mod+mod)%mod;
		}
		
		return ;
	}
	dfs(step+1,s);
	for(long long i=1;i<=n;i++){
		for(long long l=1;l<=i;l++){
			for(long long r=i;r<=n;r++){
				string tmp=s;
				for(long long j=l;j<=r;j++){
					tmp[j]=i+'0';
				}
//				
				dfs(step+1,tmp);
			}
		}
	}
	
	return ;
}

void solve1(){
	ans=0;
	t.clear();
	string s=" ";
	for(long long i=1;i<=n;i++){
		s=s+(char)(a[i]+'0');
	}
	dfs(1,s);
	if(t.find(s)==t.end()){
		t.insert(s);
		long long sum=0;
		for(long long i=1;i<=n;i++) sum=sum+s[i]-'0';
//		cout<<s<<"\n";
		ans=((ans+pw(p,sum))%mod+mod)%mod;
	}
	cout<<ans<<"\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>C>>T;
	while(T--){
		init();
		if(n<=9) solve1();
	}
	
	return 0;
}
/*
*/