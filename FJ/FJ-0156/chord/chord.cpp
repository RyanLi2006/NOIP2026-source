#include<bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
//(a+x)(b+x)/gcd(a+x,b+x);
//(a+x)(b+x)/gcd(a+x,b-a);
long long ans;
vector<int> p;
bool vis[100020];
void init(){
	int N=1e5+2;
	for(int i=2;i<=N;i++){
		if(!vis[i])p.push_back(i);
		for(int j=0;j<(int)p.size()&&i*p[j]<N;j++){
			vis[i*p[j]]=1;
			if(i%p[j]==0)break;
		}
	}
}
vector<pair<int,int>> pool;
vector<int> v,vad;
int gcd(int a,int b){
	if(a<b)return gcd(b,a);
	if(a%b==0)return b;
	return gcd(b,a%b);
}
void test(){
	cin>>a>>b;
	if(a==b){
	cout<<a<<"\n";
	return;
	}
	if(a<b)swap(a,b);
	int k=a-b;
	ans=1ll*a*b/gcd(a,b);
	pool.clear();v.clear();
	for(int i=0;i<(int)p.size();i++){
		int cnt=0;
		while(k%p[i]==0){
			cnt++;k/=p[i];
		}
		if(cnt);
		pool.push_back({p[i],cnt});
	}
	if(k!=1){
		pool.push_back({k,1});
	}
	v.push_back(1);
	for(int i=0;i<(int)pool.size();i++){
		int np=pool[i].first,cnt=pool[i].second;
		int m=v.size();
		for(int j=0;j<m;j++){
			int adp=1;
			for(int k=0;k<cnt;k++){
				adp*=np;
				int ct=adp*v[j];
				v.push_back(ct);
				int x=ct-(a%ct);
				//cout<<ct<<" ";
				ans=min(ans,1ll*(a+x)*(b+x)/ct);
			}
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	init();
	while(t--)test();
}
