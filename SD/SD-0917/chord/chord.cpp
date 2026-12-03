#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
int c,T;
LL a,b,cha;

LL dfs(LL x,LL y){
	LL res=x*y;
	while(y!=0){
		if(x<y) swap(x,y);
		LL k=x%y;
		x=y;y=k;
	}
	return res/x;
}
bool prime(LL x){
	if(x==1) return false;
	for(LL i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}

void solve(){
	LL ans=1e18;
	cin>>a>>b;
	if(a<b) swap(a,b);
	cha = a-b;
	if(cha>=1e6&&prime(cha)){
		cout<<cha*2<<'\n';
	} 
	else{
		for(int i=0;i<=min(a,cha);i++){
			ans=min(ans,dfs(a+i,b+i));
		}	
		cout<<ans<<endl;
	} 
}
int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		solve();
	}
	
	return 0;
} 
