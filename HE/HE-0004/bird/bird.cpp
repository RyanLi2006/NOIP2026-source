#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5001,p=1e9+7;
int Id,T,n,k,a[N],b[N],ans;
void clear(){
	ans=0;
	return;
}
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)
			(ret*=a)%=p;
		(a*=a)%=p,b>>=1;
	}
	return ret;
}
bool checkin(array<int,2>seg,int x){
	return(min(seg[0],seg[1])<=x&&x<=max(seg[0],seg[1]));
}
bool check(int msk){
	vector<array<int,2> >vec;
	for(int i=1;i<=n;i++){
		if(!b[i]&&a[i]||((msk>>(i-1))&1)&&(a[i]!=b[i]))
			return 0;
		if(!b[i]||((msk>>(i-1))&1))
			continue;
		vec.push_back({b[i],i});
	}
	for(int i=0;i<vec.size();i++){
		for(int j=0;j<vec.size();j++){
			if(i==j)
				continue;
			int l=vec[j][0],r=vec[j][1];
			if(checkin(vec[i],vec[j][1])&&checkin(vec[j],vec[i][1]))
				return 0;
		}
		for(int j=min(vec[i][0],vec[i][1]);j<=max(vec[i][0],vec[i][1]);j++)
			if(!b[j]||((msk>>(j-1))&1))
				return 0;
	}
	return 1;
}
bool check(){
	for(int i=0;i<(1<<n);i++)
		if(check(i))
			return 1;
	return 0;
}
void dfs(int st){
	if(st>n){
		int sum=0;
		if(!check())
			return;
		for(int i=1;i<=n;i++)
			sum+=b[i];
		(ans+=qpow(k,sum))%=p;
		return;
	}
	for(int i=0;i<=n;i++){
		b[st]=i;
		dfs(st+1);
	}
	return;
}
void task(){
	clear();
	cin>>n>>k;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
	return;
}
string program(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(0);
	for(cin>>Id>>T;T;T--)
		task();
	return"H17";
}
string H17=program();
signed main(){
	return 0;
}
