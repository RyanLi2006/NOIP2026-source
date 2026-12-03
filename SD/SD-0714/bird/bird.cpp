#include <bits/stdc++.h>
using namespace std;
#define ft first
#define sd second
#define ll long long
#define ull unsigned long long
#define y1 jfladfa
#define mid ((l+r)>>1)
#define double db
#define mod 1000000007
ll rd(){
	char c=getchar();ll k=0,f=1;
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) k=k*10+c-'0';
	return k*f;
}
map<vector<ll>,bool>mp;	
ll c,t,p,a[10],n,ans=0;
ll ksm(ll a,ll b){
	ll cnt=1;
	while(b){
		if(b&1) cnt=cnt*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return cnt;
}
void dfs(vector<ll>k){
	if(mp[k]) return;
	mp[k]=1;
	ll o=0;
	for(int i=0;i<n;i++) o+=k[i];
	ans=(ans+ksm(p,o))%mod;
	vector<ll>s(n);
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				for(int h=0;h<n;h++) s[h]=k[h];
				for(int h=l;h<=r;h++) s[h]=i+1;
				dfs(s);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=rd(),t=rd();
	while(t--){
		ans=0;
		n=rd(),p=rd();
		vector<ll>p;
		for(int i=1;i<=n;i++){
			a[i]=rd();
			p.push_back(a[i]);
		}
		dfs(p);
		cout<<ans<<'\n';
	}
	return 0;
}

