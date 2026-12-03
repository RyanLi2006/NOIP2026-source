#include<bits/stdc++.h>
#define ll long long
using namespace std;
int Sub,T,a,b;
ll solve(int p){
	int r=a%p;
	if(!r) r=a;
	else r=a+p-r;
	ll req=1ll*r*(b+r-a);
	req/=p;
	return req;
}
void Main(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	if(a>b) swap(a,b);
	int d=b-a;
	ll res=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i*i<=d;i++){
		if(d%i) continue;
		res=min(res,min(solve(d/i),solve(i)));
	}cout<<res<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>Sub>>T;
	while(T--) Main();
}
