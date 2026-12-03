#include<bits/stdc++.h>
using namespace std;
vector<int> prm;
int tot;
void init(){
	int n=sqrt(INT_MAX);
	vector<bool> is(n+1,1);
	is[1]=0;
	for(int i=2;i<=n;i++){
		if(is[i]) prm.emplace_back(i);
		for(auto j:prm){
			if(1LL*i*j>n) break;
			is[i*j]=0;
			if(i%j==0) break;
		}
	}
	tot=prm.size();
}
int qpow(long long a,int p){
	int res=1;
	while(p){
		if(p%2) res*=a;
		p/=2;
		a=a*a;
	}
	return res;
}
long long gcd(long long a,long long b){
	if(b<=1) return a;
	//cout<<a<<" "<<b<<'\n';
	return gcd(b,a%b);
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	int c=b-a,cc=b-a;
	long long d=1LL*a*b;
	vector<int> cnt(tot);
	for(int i=0;i<tot;i++){
		while(c%prm[i]==0){
			c/=prm[i];
			cnt[i]++;
		}
	}
	long long ans=d/gcd(b,a);
	//cout<<ans<<" "<<gcd(b,a)<<" "<<a<<" "<<b<<'\n';
	function<void(int,int)> dfs;
	dfs=[&](int i,int num)->void{
		if(i>tot){
			if(cc<a){
				if(d%num==0) ans=min(ans,d/num);
				if(d%(num*c)==0) ans=min(ans,d/(num*c));
				//cout<<num<<'\n';
			}
			else{
				if(num>=a) ans=min(ans,1LL*b+(num-a));
				if(num*c>=a) ans=min(ans,1LL*b+(num*c-a)); 
			}
			//cout<<num<<'\n';
			return;
		}
		for(int j=0;j<=cnt[i];j++) dfs(i+1,num*qpow(prm[i],j));
	};
	dfs(0,1);
	//cout<<cc<<" "<<a<<" "; 
	cout<<ans<<'\n';
}
void solve2(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	long long ans=LLONG_MAX;
	for(int x=0;x<=2000;x++) ans=min(ans,1LL*(a+x)/gcd(a+x,b+x)*(b+x));
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=9) solve2();
		else solve();
	}
} 
