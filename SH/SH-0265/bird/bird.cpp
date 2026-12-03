#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
struct node{
	bool change;
	long long l;
	long long r;
};
long long n,p;
vector<long long> a;
vector<vector<long long>> all;
vector<node> nodes;
vector<bool> covered;
long long ans;
long long qp(long long x,long long a){
	if(a==0)return 1;
	if(a==1)return x;
	if(a==2)return (x*x)%mod;
	long long re=1;
	long long temp=qp(x,a/2);
	if(a%2==1)re=x;
	re=(re*temp)%mod;
	re=(re*temp)%mod;
	return re;
}
void solve(){
	vector<long long> re;
	re=a;
	for(int k=0;k!=n;k++){
		node temp=nodes[k];
		if(temp.change){
			for(long long i=temp.l;i!=(temp.r+1);i++){
				re[i]=k+1;
			}
		}
	}
	for(vector<long long> temp:all){
		if(temp==re){
			return;
		}
	}
	all.push_back(re);
	return;
}
void dfs(long long i){
	if(i==n){
		solve();
		return;
	}
	nodes[i].change=false;
	dfs(i+1);
	if(covered[i])return;
	vector<bool> ttemp=covered;
	nodes[i].change=true;
	nodes[i].l=i;
	nodes[i].r=i;
	vector<bool> temp;
	while(nodes[i].l!=-1 and covered[nodes[i].l]==false){
		covered[nodes[i].l]=true;
		temp=covered;
		for(;nodes[i].r!=n;nodes[i].r++){
			covered[nodes[i].r]=true;
			//if(i==1)cout<<'K'<<' '<<nodes[i].l<<' '<<nodes[i].r<<endl;
			dfs(i+1);
		}
		nodes[i].r=i;
		covered=temp;
		nodes[i].l--;
		//if(i==1)cout<<nodes[i].l<<"iii"<<endl;
	}
	covered=ttemp;
	return;
}
void mian(){
	cin>>n>>p;
	a.resize(0);
	all.resize(0);
	covered.resize(n,false);
	ans=0;
	for(long long i=0;i!=n;i++){
		long long temp;
		cin>>temp;
		a.push_back(temp);
	}
	{
		node temp;
		temp.change=false;
		temp.l=0;
		temp.r=0;
		nodes.resize(n,temp);
	}
	dfs(0);
	/*
	for(vector<long long> temp:all){
		for(long long i:temp){
			cout<<i<<' ';
		}
		cout<<endl;
	}
	*/
	long long ans=0;
	for(vector<long long> temp:all){
		long long S=0;
		for(long long i:temp){
			S+=i;
		}
		long long tempp;
		tempp=qp(p,S);
		ans=(ans+tempp)%mod;
	}
	cout<<ans<<endl;
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	//cout<<qp(16,17);
	for(long long i=0;i!=t;i++){
		mian();
	}
	return 0;
}
