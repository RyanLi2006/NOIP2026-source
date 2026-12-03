#include<bits/stdc++.h>
using namespace std;
#define int long long 
const signed  mod=1e9+7;
int c,t,a[signed(5e3+10)],n,p;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans*=a;
		a=a*a;
		b>>=1;
	}
	return ans;
}

set<string > qwe;
void dfs(int now,string x){
	if(now==n+1){
		qwe.insert(x);
		return ;
	} 
	dfs(now+1,x);
	string old=x;
	for(int i=1;i<=now;i++){
		for(int j=now;j<=n;j++){
			for(int k=i;k<=j;k++){
				x[k]=((char)now+'0');
				dfs(now+1,x);
				x=old;
			}
		}
	}
}
signed  main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c==3){
			int ans=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=n;i<=n*n;i++){
				ans+=qpow(p,i);
				if(ans>mod)ans%=mod;
			}
			cout<<ans<<endl;
		}
		else if(c<=2 ||c==0){
			int  ans=0;
			cin>>n>>p;
			string in=" ";
			for(int i=1;i<=n;i++){
				cin>>a[i];
				in+=(char)a[i]+'0';
			}
			dfs(1,in);
			int sum=0 ;
			while(qwe.size()!= 0 )
			{
				int sing=0;
				string op=*qwe.begin();
				qwe.erase(op);
				for(int i=1;i<=n;i++) sing+=(op[i]-'0');
				ans+=qpow(p,sing);
				ans%=mod;
			}
			cout<<(ans+mod)%mod<<endl;
		}
	}
	return 0; 
} 
