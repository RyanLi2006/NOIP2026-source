#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
const int mod=1e9+7;
int n,p,ans;
int a[5005],b[5005];
int qpow(int x,int k){
	if(k==1)return x;
	if(k==0)return 1;
	int t=qpow(x,k/2);
	t=t*t%mod;
	if(k&1)t=t*x%mod;
	return t;
}
int sum(string x){
	int su=0;
	for(char cc:x)su+=cc-'0';
	return su;
}
map<string,bool>mp;
void solve(){
	cin>>n>>p;
	ans=0;
	string s="";
	for(int i=1;i<=n;i++)cin>>a[i],s+=a[i]+'0';
	queue<string>q;
	q.push(s);
	mp[s]=1;
	ans=(ans+qpow(p,sum(s)))%mod;
	while(!q.empty()){
		string u=q.front();
		//cout<<u<<"\n";
		q.pop();
		for(int i=0;i<n;i++){
			for(int l=0;l<=i;l++){
				for(int r=i;r<n;r++){
					string v=u;
					for(int j=l;j<=r;j++){
						v[j]=(i+1)+'0';
					}
					if(mp[v])continue;
					mp[v]=1;
					ans=(ans+qpow(p,sum(v)))%mod;
					q.push(v);
				}
			}
		}
	}
	cout<<ans<<"\n";
} 
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
