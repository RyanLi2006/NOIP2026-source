#include<bits/stdc++.h>
using namespace std;
#define ll long long int
ll mod=1e9+7,p,n;
ll qpow(ll x,int n){
	ll ans=1;
	for(ll i=1;i<=n;i=(i<<1),x=(x*x)%mod)
		if(n&i) (ans*=x)%=mod;
	return ans;
}
ll hashh(vector<int> &x){
	ll ans=10007;
	for(int i=1;i<=n;i++,(ans+=(ans>>1)*5ll)%=mod) (ans*=qpow(x[i]+i,i*i))%=mod;
	return ans;
}
void go(int i,vector<int> &x,vector<int> &a,ll s,ll &ans,stack<array<int,2>> &lim,int maxx,int minn,unordered_set<ll> &have){
	// lim: [u,v] u 位置用到了 v , 队尾是新加的, u 大 , 整个队列 v 递减
	// 优先取队尾, 如果没覆盖到就删除
	if(i>n){
		ll hashhh=hashh(x);
		//cout<<"("<<hashhh<<")";
		if(have.count(hashhh)) return;
		have.insert(hashhh);
		ans=(ans+qpow(p,s))%mod;
		//cout<<"<";
		//for(int l=1;l<=n;l++) cout<<x[l]<<" ";
		//cout<<">";
		return;
	}
	int minj=1; //最小能取多少
	stack<array<int,2>> hy; //还原 lim 
	while(!lim.empty()){
		array<int,2> limi=lim.top();
		if(limi[1]<i) hy.push(limi),lim.pop();
		else {minj=limi[0]+1; break;}
	}
	if(maxx<i){
		x[i]=a[i];
		go(i+1,x,a,s+a[i],ans,lim,maxx,i+1,have); //不能取之前, 但是不限制后面
	}
	for(int j=max(minj,minn);j<=n;j++){
		//if(maxx<i&&j==a[i]) continue;
		x[i]=j;
		if(j>i) lim.push({i,j});
		go(i+1,x,a,s+j,ans,lim,max(maxx,j),minn,have); //不限制完全包含的取到前面, 但是不让后面交叉
		if(j>i) lim.pop();
	}
	while(!hy.empty()) lim.push(hy.top()),hy.pop();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	for(ll tt=1;tt<=t&&cin>>n>>p;tt++){
		vector<int> a(n+3),x(n+3);
		for(int i=1;i<=n;i++) cin>>a[i];
		ll ans=0;
		stack<array<int,2>> lim;
		unordered_set<ll> have;
		go(1,x,a,0,ans,lim,0,0,have);
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
/*

i 取了 j, 要把 i~j 都设为 j 
所以 i~j 之间的位置都不能取 i 之前了
若需要决定当前位置 i 
则如果 i 在某个 j~a[j] 之间(满足条件的一定 a[j]>=i>j , 因为 j 一定在 i 之前, 所以只要满足 a[j]>=i 即可)
i 就不能取 j 之前了, 也就是说, i 不能取最大的满足 a[j]>=i 的 j 之前

*/