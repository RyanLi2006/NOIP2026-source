#include<iostream>
#include<vector>
#define  int  long long
using namespace std;
constexpr int N=2e5+5;
bool Beg;
int a,b;
vector<int> v;

void Div(int x){
	v.clear();
	for(int i=1;i*i<=x;i++)
		if(x%i==0){
			v.push_back(i);
			if(i*i<x)v.push_back(x/i);
		}
}
int gcd(int a,int b){
	return (!b)?a:gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
void Solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){ cout<<a<<'\n'; return; }
	Div(b-a);
	int Ans=lcm(a,b);
	for(int d:v){
		int x=(d-a%d)%d;
		Ans=min(Ans,lcm(a+x,b+x));
	}
	cout<<Ans<<'\n';
}
bool End;
signed main(){
//	system("fc chord.out chord6.ans /w");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int C,T; cin>>C>>T; while(T--)Solve();
	cerr<<(&Beg-&End)/1024.0/1024.0<<" MB\n";
	return 0;
}
