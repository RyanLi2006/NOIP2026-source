#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7,N=5e3+5;
int ksm(int x,int mi){
	int res=1;
	while(mi){
		if(mi&1)(res*=x)%=MOD;
		(x*=x)%=MOD;
		mi>>=1;
	}
	return res;
}
int c,t,n,p,a[N],ans=0;
int val[7];
void dfs(int dep,int lst){
	if(dep>n){
		int cnt=0;
		for(int i=1;i<=n;i++){
			cnt+=val[i];
//			if(val[i]==a[i]){
//				for(int j=1;j<=i-1;j++)if(val[j]>i-1&&val[j]!=a[j])break ;
//				for(int j=i+1;j<=n;j++)if(val[j]<i+1&&val[j]!=a[j])break ;
//			}
			for(int j=1;j<=i;j++)if(val[j]>val[i])return ;
			for(int j=i;j<=n;j++)if(val[j]<val[i])return ;
		}
		for(int i=1;i<=n;i++){
			cout<<val[i]<<' ';
		}cout<<endl;
		(ans+=ksm(p,cnt)%MOD)%=MOD;
		return ;
	}
	for(int i=1;i<=n;i++){
		if(i==a[dep]){
			continue;
		}
		val[dep]=i;
		dfs(dep+1,i);
	}
	val[dep]=a[dep];
	dfs(dep+1,a[dep]);
}
// no use
signed main(void){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=2){
			ans=0;
			dfs(1,1);
			cout<<ans<<endl;
			continue;
		}
	}
    return 0;
}
//I am defeated. I even don't know how to check it
//It takes me 2.5h even more time.However I get empty grade
//birds fly up but I drop down 