//iakioi
#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define re return
#define sz(a) ((int)a.size())
#define F first
#define S second
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define il inline
#define db double
#define ld long db
#define int long long
using namespace std;
template<typename T>void Mx(T&x,T y){if(x<y)x=y;}
template<typename T>void Mi(T&x,T y){if(x>y)x=y;}
void FIO(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
int _cid;
void run(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		re;
	}
	int d=b-a,ans=a*b;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			int x=i;
			int res=((a+x-1)/x)*((b+x-1)/x)*x;
			Mi(ans,res);
			x=d/i;
			res=((a+x-1)/x)*((b+x-1)/x)*x;
			Mi(ans,res);
		}
	}
	cout<<ans<<"\n";
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	FIO("chord");
	int T=1;
	cin>>_cid;
	cin>>T;
	while(T--)run();
	re 0;
}