#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const int mod=1e9+7; 
ll n,p;
ll a[N],ans;
map<vector<ll>,bool>mp;
ll qp(int x,int y){
	if(!y) return 1;
	ll t=qp(x,y>>1);
	if(y&1) return t*t%mod*x%mod;
	else return t*t%mod; 
}
void dfs(vector<ll>x){
	if(mp[x]) return;
	ll sum=0;
	for(int i=0;i<n;i++) sum+=x[i];
	///cout<<sum<<' ';
	ans+=qp(p,sum);
	mp[x]=1;
	vector<ll>tmp;
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				tmp=x;
				for(int j=l;j<=r;j++) tmp[j]=i+1;
				dfs(tmp);
			}
		}
	}
}
void Main(){
	cin>>n>>p;
	ans=0;
	vector<ll>x;
	mp.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		x.push_back(a[i]);
	}
	dfs(x);
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("bird.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		Main();
	}
	/*^_^*/
	return 0;
}

/*
0 3 
1 2 
0 

2 2 
1 2 

3 1 
2 1 0
*/
