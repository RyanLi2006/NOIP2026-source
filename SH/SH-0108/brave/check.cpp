//THINK TWICE, CODE ONCE
//NEVER FORGET YOUR 143 pts IN NOIP 2025
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define pb emplace_back
#define all(x) x.begin(),x.end()

void file(string fl){
	freopen((fl+".in").c_str(),"r",stdin);
	freopen((fl+".out").c_str(),"w",stdout);
}

ll ksm(ll a,ll b,ll p){
    ll ret=1%p;
    while(b){
		if(b&1)ret=ret*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ret;
}

int main(){
	//file("");
	ios::sync_with_stdio(0);cin.tie(0);
	system("fc /w brave2.ans brave2.out");
}

