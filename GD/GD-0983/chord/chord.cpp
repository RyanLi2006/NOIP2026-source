#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=1e5+5;
int isok[50005]={};//0代表是质数，1代表不是质数
ll gcd(ll aa,ll bb){
	if(bb==0) return aa;
	return gcd(bb,aa%bb);
}
ll f(ll xx,ll yy){
	ll maxn=xx*yy,cn=maxn;
	ll gd=gcd(xx,yy);
	while(maxn-gd>=max(xx,yy)){
		maxn-=gd;
		if(maxn%xx==0&&maxn%yy==0){
			cn=min(cn,maxn);
		}
	}
	return cn;
}
void f1(){
	for(int i=2;i<=30005;i++){
		if(isok[i]==0){
			for(int j=i+i;j<=30005;j+=i){
				isok[j]=1;
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	memset(isok,0,sizeof(isok));
	int c,t;
	cin>>c>>t;
	isok[1]=1;
	f1();
	ll a,b;
	while(t--){
		cin>>a>>b;
		ll co=abs(a-b);
		if(co==1){
			cout<<a*b<<'\n';
			continue;
		}
		else if(a==b){
			cout<<a<<'\n';
			continue;
		}
		else if(a==1){
			cout<<b<<'\n';
			continue;
		}
		else if(b==1){
			cout<<a<<'\n';
			continue;
		}
		else if(isok[co]==0){ 
			cout<<co*2<<'\n';
			continue;
		}
		ll minn=LONG_LONG_MAX;
		for(int i=0;i<=35;i++){
			ll g=f(a+i,b+i);
			minn=min(g,minn);
		}
		cout<<minn<<'\n';
	}
	return 0;
}
