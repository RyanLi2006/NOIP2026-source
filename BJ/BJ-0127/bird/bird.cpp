#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned ll
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define fi first
#define se second
const int p=1e9+7;
int c,t,n,a[10];
ll k[20]={1};
struct nd{
	int a,b,c;
	bool operator<(const nd&y)const{return a!=y.a?a<y.a:(b!=y.b?b<y.b:c<y.c);}
	bool operator==(const nd&y)const{return a==y.a&&b==y.b&&c==y.c;}
};
int main(){
	cin.tie(0)->sync_with_stdio(0),fre("bird");
	cin>>c>>t;
	while(t--){
		cin>>n>>k[1];for(int i=2;i<20;++i)k[i]=k[i-1]*k[1]%p;
		for(int i=1;i<=n;++i)cin>>a[i];
		if(n==1){
			if(a[1])cout<<k[1]<<'\n';
			else cout<<(k[1]+1)%p<<'\n';
		}else if(n==2){
			vector<pair<int,int>>v;
			v.push_back({a[1],a[2]});
			v.push_back({1,a[2]});
			v.push_back({a[1],2});
			v.push_back({1,1});
			v.push_back({2,2});
			v.push_back({1,2});ll ans(0);
			sort(v.begin(),v.end()),v.erase(unique(v.begin(),v.end()),v.end());
			for(auto i:v)ans+=k[i.first+i.second];
			cout<<ans%p<<'\n';
		}else if(n==3){
			vector<nd>v;
			v.push_back({a[1],a[2],a[3]});
			v.push_back({1,a[2],a[3]});
			v.push_back({a[1],2,a[3]});
			v.push_back({a[1],a[2],3});
			v.push_back({1,2,a[3]});
			v.push_back({1,1,a[3]});
			v.push_back({2,2,a[3]});
			v.push_back({a[1],2,3});
			v.push_back({a[1],2,2});
			v.push_back({a[1],3,3});
			v.push_back({1,a[2],3});
			v.push_back({1,1,1});
			v.push_back({1,1,2});
			v.push_back({1,1,3});
			v.push_back({1,2,1});
			v.push_back({1,2,2});
			v.push_back({1,2,3});
			v.push_back({1,3,3});
			v.push_back({2,2,1});
			v.push_back({2,2,2});
			v.push_back({2,2,3});
			v.push_back({2,3,3});
			v.push_back({3,2,2});
			v.push_back({3,2,3});
			v.push_back({3,3,3});ll ans(0);
			sort(v.begin(),v.end()),v.erase(unique(v.begin(),v.end()),v.end());
			for(auto i:v)ans+=k[i.a+i.b+i.c];
			cout<<ans%p<<'\n';
		}
	}
	return 0;
}//12:45