#include<bits/stdc++.h>
#define ll long long
#define Furinas return
#define Tears 0
#define Arias 1
#define N 5005
#define M 3000005
using namespace std;
const ll mod=1e9+7;
ll c,T,n,p,a[N],f[M],ans;
vector <ll> st; 
map <vector<ll>,ll> mp;
void dfs(vector <ll> b,ll sum){
	mp[b]=1;ans=(ans+f[sum])%mod;
	for(int x=0;x<n;x++){
		for(int i=0;i<=x;i++){
			for(int j=x;j<n;j++){
				vector <ll> c=b;ll nsum=sum;
				for(int l=i;l<=j;l++){nsum+=(x+1-c[l]);c[l]=x+1;}
				if(mp[c]) continue;
				dfs(c,nsum);
			}
		}
	}
	Furinas ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(Tears);
	cin.tie(Tears);cout.tie(Tears);
	cin>>c>>T;
	while(T--){
		mp.clear();st.clear();
		cin>>n>>p;
		ll res=0;ans=0;
		f[0]=1;
		for(int i=1;i<=n*n;i++) f[i]=(f[i-1]*p)%mod;
		for(int i=1;i<=n;i++) cin>>a[i],st.push_back(a[i]),res+=a[i];
		dfs(st,res);
		cout<<ans<<'\n';
	}
	Furinas Tears;
}
