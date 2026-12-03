#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e5+5;
const ll M=1e9+7;

ll c,t,n,p,ans;
ll aa[maxn],a[maxn];
ll qpow(ll n,ll x){
	ll res=1;
	while(x>0){
		if(x%2==1){
			res=res*n%M;
		}
		n=n*n%M;
		x>>=1;
	}
	return res;
}
bool check(){
	for(int i=1;i<=n;i++){
		for(int j=i;j<=a[i];j++){
			if(a[j]<a[i]){
				for(int k=i;k<=j;k++){
					if(aa[k]!=a[k]) return false;
				}
			}
		}
	} 
	for(int i=1;i<=n;i++){
		if(a[a[i]]==0&&a[i]!=0) return false;
	}
	for(int i=1;i<=n;i++){
		if(aa[i]!=0&&a[i]==0) return false;
	}
	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	cout<<endl;
	return true;
}
void dfs(ll num,ll d){
	a[d]=num;
	if(d==n){
		if(check()){
			ll tot=0;
			for(int i=1;i<=n;i++) tot+=a[i];
			ans+=qpow(p,tot);
			ans%=M;
		}
		return ;
    }
	else{
		for(int i=0;i<=n;i++){
			dfs(i,d+1);
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		p%=M;
		for(int i=1;i<=n;i++) cin>>aa[i];
		dfs(0,0);
		cout<<ans<<endl;
	}	
	return 0;
}
