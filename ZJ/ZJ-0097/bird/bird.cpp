#include<bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define per(i,j,k) for(int i=(j);i>=(k);i--)
#define print(a) cout<<#a<<"= "<<a<<endl;
#define aprint(a,l,r) cout<<#a<<"= ";rep(i,l,r)cout<<a[i]<<", ";cout<<endl;
#define bug cout<<"\n\n---------------------------\n";
using namespace std;
typedef long long ll;
const int N=5005,P=1e9+7;
ll c,t,n,p;
ll a[N],b[N];
ll ans;
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=(res*a)%P;
		b>>=1;a=a*a%P;
	}
	return res;
}
set<string>st;
void dfs(int x){
	if(x==n+1){
		string s;
		int sum=0;
		for(int i=1;i<=n;i++){
			s+=(char)a[i];
			sum+=a[i];
		}
		if(st.find(s)!=st.end())return ;
		st.insert(s);
		ans=(ans+ksm(p,sum))%P;
		return ;
	}
	dfs(x+1);
	int tmp[7];
	for(int i=1;i<=n;i++)tmp[i]=a[i];
	for(int l=1;l<=b[x];l++){
		for(int r=b[x];r<=n;r++){
			for(int i=l;i<=r;i++)a[i]=b[x];
			dfs(x+1);
			for(int i=1;i<=n;i++)a[i]=tmp[i];
		}
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;	
	while(t--){
		st.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			b[i]=i;
		}
		ans=0;
		do{
			dfs(1);
		}while(next_permutation(b+1,b+n+1));
		cout<<ans<<endl;
	}
	return 0;
}
/*
froepen
chzx_AT AK NGOI!!!!!
???
*/