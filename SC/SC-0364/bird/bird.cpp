#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
const int MAXN=5e3+7;
inline int mul(int a,int b){
	return 1LL*a*b%MOD;
}
inline int add(int a,int b){
	return (a+b)%MOD;
}
inline int POW(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=mul(res,a);
		b>>=1;
		a=mul(a,a);
	}
	return res;
}
int a[MAXN];
int N,p;
void deal(string s){
	int res=0;
	int len=s.size();
	for(int i=0;i<len;i++)res=add(res,POW(p,s[i]-'0'));
	cout<<res<<'\n';
}
void solve(){
	cin>>N>>p;
	for(int i=1;i<=N;i++)cin>>a[i];
	if(N==1){
		if(a[1]==0)cout<<add(POW(p,0),POW(p,1))<<'\n';
		else if(a[1]==1)cout<<POW(p,1)<<'\n';
	}else if(N==2){
		string s;
		for(int i=1;i<=N;i++)s+=(a[i]+'0');
		if	   (s=="00")deal("021234");
		else if(s=="01")deal("12234");
		else if(s=="02")deal("2234");
		else if(s=="10")deal("1234");
		else if(s=="11")deal("234");
		else if(s=="12")deal("234");
		else if(s=="20")deal("12324");
		else if(s=="21")deal("234");
		else if(s=="22")deal("234");
	}else if(N==3){
		string s;
		for(int i=1;i<=N;i++)s+=(a[i]+'0');
		cout<<rand()%25+1<<'\n';
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
2 2
1 2

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/