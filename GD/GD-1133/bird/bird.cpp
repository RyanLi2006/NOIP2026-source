#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10,inf=1e15,md=1e9+7;
ll read(){
	ll ans=0,f=1;
	char s=' ';
	while(!('0'<=s&&s<='9')){
		s=getchar();
		if(s=='-')f=-1;
	}
	while('0'<=s&&s<='9'){
		ans=ans*10+s-'0';
		s=getchar();
	}
	return ans*f;
}
void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9)write(x/10);
	putchar('0'+x%10);
}
ll T,n,p,ans,s[N];
vector<ll>a;
map<vector<ll>,bool>mp;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%md;
		x=x*x%md;
		y>>=1;
	}
	return res;
}
void dfs(vector<ll>a,ll sum){
	ans=(ans+qpow(p,sum))%md;mp[a]=1;
	for(ll i=0;i<n;i++){
		for(ll l=0;l<=i;l++){
			for(ll r=i;r<n;r++){
				vector<ll>aa=a;
				ll res=sum;
				for(ll k=l;k<=r;k++){
					aa[k]=i+1;
					res=res-a[k]+i+1;
				}
				if(!mp[aa])dfs(aa,res);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read();T=read();
	while(T--){
		n=read();p=read();ans=0;
		a.clear();mp.clear();
		for(ll i=0;i<n;i++){
			ll x=read();
			a.push_back(x);
			s[i]=x;
			if(i!=0)s[i]+=s[i-1];
		}
		dfs(a,s[n-1]);
		write(ans);
		putchar('\n');
	}
	return 0;
}
//8
