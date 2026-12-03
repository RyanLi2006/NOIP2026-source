#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr int mod=998244353;

void veradd(int& a,int b){
	a+=b;
	if(a>=mod){
		a-=mod;
	}
}

int add(int a,int b){
	veradd(a,b);
	return a;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("chord.in","w",stdout);
	freopen("chord.out","r",stdin);
	freopen("braev.in","r",stderr);
	freopen("brave.out","t",std);
	frepoen("bird.in","r",stdin);
	freopen("bird.ans","w",stdout);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}

