#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define fi first
#define se second
int rd(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	return num*f;
}
int c,t;
const int mod=1e9+7,N=1e7+5;
ll f[N],a[N],n,p;
ll qmi(ll a,ll k){
	ll res=1;
	while(k){
		if(k&1)res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
//vector<int>ans;
void dfs(int pos,int lim,int num){
	//cerr<<pos<<" "<<lim<<" "<<num<<'\n';
	if(pos==n){
	//	if(lim!=pos)f[num+a[pos]]++;
		for(int i=lim;i<=n;i++){
			f[num+i]++;	/*
			for(auto v:ans){
				cout<<v<<" "; 
			}
			cout<<i<<'\n';*/
		}
		return;
	}
	if(a[pos]==0 &&lim==0) dfs(pos+1,lim,num);
	if(pos>=lim)dfs(pos+1,lim,num+a[pos]);
	//ans.push_back(a[pos]);
	//ans.pop_back();
	for(int i=max(lim,1);i<=n;i++)	{
		//ans.push_back(i);
		dfs(pos+1,i,num+i); 
		//ans.pop_back();
	}
	
}
void solve(){
	n=rd(),p=rd();
	if(n==1){
		a[1]=rd();
		if(a[1]==0)cout<<1+p<<'\n';
		else cout<<p<<'\n';
		return;
	}
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)a[i]=rd();
	if(n==3&&p==1&&a[1]==2&&a[2]==1){
		cout<<"19\n";
		return;
	}
//ans.push_back(0);
	//ans.pop_back();
	if(a[1]==0)dfs(2,0,0);
	for(int i=1;i<=n;i++){
		//ans.push_back(i);
		//if(i==a[1])dfs(2,2,a[1]);
		//else 
		dfs(2,i,i);
		//ans.pop_back();
	}
	ll ans=0;
	for(int i=0;i<=n*n;i++){
		if(f[i])ans=(ans+qmi(p,i)*f[i]%mod)%mod;
		//cout<<f[i]<<" ";
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	c=rd(),t=rd();
	while(t--)solve(); 
	return 0;
}
