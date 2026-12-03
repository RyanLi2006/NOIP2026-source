#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,inf=1e18;
int a,b,n;
vector<int>v;
vector<pair<int,int> >prime;
void dfs(int now,int sum){
	if(now==n){
		v.push_back(sum);
		return;
	}
	int pre=1;
	for(int i=0;i<=prime[now].second;i++){
		dfs(now+1,sum*pre);
		pre*=prime[now].first;
	}
}
void calc(){
	v.clear();
	prime.clear();
	int num=b-a,mx=a;
	for(int i=2;i<=num;i++){
		if(num%i)continue;
		int cnt=0;
		while(num%i==0){
			cnt++;
			num/=i;
		}
		prime.push_back(make_pair(i,cnt));
	}
	n=prime.size();
	dfs(0,1);
	sort(v.begin(),v.end());
	int l=0,r=v.size()-1,ans=1;
	if(v[r]<=mx){
		cout<<a*b/__gcd(a,b)<<endl;
		return;
	}
	while(l<=r){
		int mid=l+r>>1;
		if(v[mid]>=mx){
			r=mid-1;
			ans=v[mid];
		}
		else l=mid+1;
	}
	cout<<b-a+ans<<endl;
}
void solve(){
	cin>>a>>b;
	if(b<a)swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(b%a==0){
		cout<<b<<endl;
		return;
	}
	if(b>2*a){
		calc();
		return;
	}
	int x=a/(b-a),delta=0;
	if(x*(b-a)!=a)x++;
	delta=x*(b-a)-a;
	a+=delta;
	b+=delta;
	cout<<a*b/__gcd(a,b)<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}