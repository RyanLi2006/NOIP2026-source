#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(n) for(int i=1;i<=(n);i++)
#define V vector
#define pb push_back
constexpr int _=1000005,mod=998244353,INF=1000000000000000009;
constexpr bool debug=0;
#define sc if(debug)cerr
const string FL="chord";
int lcm(int x,int y){return x*y/__gcd(x,y);}
int a,b;
int DO(int k){
	int x=k-a%k;
	int A=(a+x)/k,B=(b+x)/k;
	return k*A*B;
}
void SLV(){
	int ans=INF;
	cin>>a>>b;
	if(a>b)swap(a,b);
	ans=min(ans,lcm(a,b));
	int d=b-a;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			ans=min(ans,DO(i));
			ans=min(ans,DO(d/i));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen((FL+".in").c_str(),"r",stdin);
	freopen((FL+".out").c_str(),"w",stdout);
	// if(debug)freopen((FL+".err").c_str(),"w",stderr);//remember to delete
	int ccc,ttt;cin>>ccc>>ttt;while(ttt--)SLV();
}