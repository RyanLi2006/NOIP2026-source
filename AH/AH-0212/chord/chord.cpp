#include<bits/stdc++.h>
#define int long long
using namespace std;
int val[20];
int cnt[20];
int dis=0;
long long ans;
int a,b;
void dfs(int dep,long long tmp){
	//cout<<dis<<" "<<dep<<" "<<val[dep]<<" "<<cnt[dep]<<endl;
	if(dep>dis){
		long long x=a/tmp;
		x-=2;
		while(x*tmp<1ll*a){
			x++;
		}
		//cout<<tmp<<" "<<x<<" "<<a<<endl;
		long long A=x*tmp;
		//cout<<A<<" "<<A/tmp*(A+b-a)<<"\n";
		ans=min(ans,A/tmp*(A+b-a));
		return;
	}
	long long c=1;
	dfs(dep+1,tmp);
	for(int i=1;i<=cnt[dep];i++){
		c*=val[dep];
		dfs(dep+1,tmp*c);
	}
}
void ck(int n){
	if(n==1)return;
	int t=sqrt(n);
	for(int i=2;i<=t;i++){
		int Cnt=0;
		while(n%i==0){
			n/=i;
			Cnt++;
		}
		if(Cnt!=0){
			val[++dis]=i;
			cnt[dis]=Cnt;
		}
	}
	if(n!=1){
		val[++dis]=n;
		cnt[dis]=1;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		int k=b-a;
		memset(val,0,sizeof(val));
		memset(cnt,0,sizeof(cnt));
		dis=0;
		ck(k);
		//cout<<k<<endl;
		ans=1ll*a*b;
		dfs(1,1);
		cout<<ans<<endl;
	}
	return 0;
}
/*
ans=(a)*(a+t)/gcd(a,t);
* 0 1
999999999 1000000000
617qwq
*/
