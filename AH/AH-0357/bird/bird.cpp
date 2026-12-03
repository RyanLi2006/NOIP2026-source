#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
typedef long long LL;
LL c,T,n,p,a[N],ans;
void dfs(LL cur,LL sum){
	if(cur>=n){
		ans+=pow(p,sum);
		return;
	}
	if(a[cur]==0) dfs(cur+1,sum);
	for(LL i=1;i<=n;i++){
		dfs(cur+1,sum+i);
	}
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
		cin>>n>>p;
		for(LL i=1;i<=n;i++) cin>>a[i];
		dfs(0,0);
		cout<<ans<<endl;
	}
    return 0;
}
