#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
const int N=5e5+100,MOD=1e9+7;
namespace fio{
	const int B=1<<22;
	char buf[B],*c1,*c2;
	char out[B],*p1;
	#define gc (c1==c2&&(c2=(c1=buf)+fread(buf,1,B,stdin),c1==c2)?EOF:*(c1++))
	void read(int &x){
		x=0;char c=gc;int f=1;
		while(!isdigit(c)){
			if(c=='-')f=-1;
			c=gc;
		}
		while(isdigit(c)){
			x=x*10+(c-'0');
			c=gc;
		}
		x*=f;
	}
	void read(ll &x){
		x=0;char c=gc;ll f=1;
		while(!isdigit(c)){
			if(c=='-')f=-1;
			c=gc;
		}
		while(isdigit(c)){
			x=x*10+(c-'0');
			c=gc;
		}
		x*=f;
	}
}
map<vector<int>,bool> us;
int n,p,ysc;
vector<int>a;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=1ll*res*x%MOD;
		x=1ll*x*x%MOD,y>>=1;
	}
	return res;
}
void get_ans(const vector<int> &ap){
	int sum=0;
	for(int i:ap)sum+=i;
	ysc=(ysc+ksm(p,sum))%MOD;
}
void assign(vector<int>&ap,int l,int r,int x){
	for(int i=l-1;i<r;i++)ap[i]=x;
}
void dfs(vector<int>a){
	if(us.count(a))return;
	us[a]=1;
	get_ans(a);
	vector<int>ap;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			ap=a;
			if(j<i)assign(ap,j,i,i);
			else assign(ap,i,j,i);
			dfs(ap);
		}
	}
}
void solve(){
	ysc=0;
	us.clear();
	fio::read(n);fio::read(p);
	a.resize(n);
	for(int i=1;i<=n;i++){
		fio::read(a[i-1]);
	}
	dfs(a);
	cout<<ysc<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int c,t;
	fio::read(c),fio::read(t);
	// printf("%d %d\n",c,t);
	// assert(0);/
	// cin>>c>>t;
	while(t--)solve();
	// fio::flush;
	return 0;
}
/*
g++ -O2 -Wall -std=c++14 -o bird bird.cpp
./bird < bird.in > bird.out
*/