#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define PII pair<int,int>
#define pb push_back
#define L id*2
#define R id*2+1
const int N=1e5+5,mod=1e9+7;
int T,n,m,k,q,p;
int a[N],c;
int qp(int a,int n){
	int cnt=1;
	while(n){
		if(n&1){
			cnt=1ll*cnt*a%mod;
		}
		a=1ll*a*a%mod;
		n>>=1;
	}
	return cnt;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<qp(p,qp(p-1,n))<<"\n";
}
signed main(){
	ios;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
这道题的特殊性质有点诡异，让我去分析一下
首先A性质应该比较好搞，因为都不为0
样例也没有带A性质的，可能真的很简单以至于看一眼数据就会？
 
*/
