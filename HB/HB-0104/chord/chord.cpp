#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000010;
const ll INF=0x3f3f3f3f3f3f3f3f;
int Ttt,Aaa;
ll a,b,yz[N],zhishu[N],aa[N],top,owo,wow;
void csh(){
	for(int i=2;i<=1000000;i++){
		if(!aa[i]){
			aa[i]=1;
			yz[i]=i;
			zhishu[++top]=i;
		}
		for(int j=1;j<=top;j++){
			if(zhishu[j]*i<=1000000){
				aa[zhishu[j]*i]=1;
				yz[zhishu[j]*i]=zhishu[j];
			}
			else break;
		}
	}
	yz[1]=1;
//	for(int i=1;i<=1000;i++) cout<<yz[i]<<" ";
}
ll lcmm(ll a,ll b){
	ll ovo=__gcd(a,b);
	return a/ovo*b;
}
vector <int> yinzi;
ll ooo;
void dfs(int p,ll zhi,ll x){
//	cout<<zhi<<" ";
	if(zhi>=a){
		ooo=min(ooo,zhi);
	}
	if(x<=1||p>=yinzi.size()) return;
	ll xx=x,v=yinzi[p],u=zhi;
	dfs(p+1,u,xx);
	while(xx%v==0&&xx>1){
		xx/=v;
		u*=v;
		dfs(p+1,u,xx);
	}
}
ll zhao1(ll owo){
	if(owo<=1000000){
		yinzi.clear();
		ll x=owo;
		while(1){
			if(x<=1) break;
			ll y=yz[x];
			yinzi.push_back(y);
			while(1){
				if(x%y==0){
					x/=y;
				}
				else break;
			}
		}
		ooo=INF;
		dfs(0,1,owo);
		return ooo-a;
	}
	else{
		ll ooo=INF;
		ll n=sqrt(owo);
		for(ll i=1;i<=n;i++){
			if(owo%i==0){
				if(i>=a) ooo=min(ooo,i);
				ll t=owo/i;
				if(t>=a) ooo=min(ooo,t);
			}
		}
		return ooo-a;
	}
}
ll zhao2(ll owo){
	ll l=1,r=1000000000;
	ooo=INF;
	while(l<=r){
		ll mid=((l+r)>>1);
	//	cout<<l<<" "<<r<<" "<<a<<" "<<mid<<"  ";
		if(mid*owo>=a){
			ooo=mid*owo;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
//	cout<<ooo<<" ";
	return ooo-a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	csh();
//	a=7;
//	cout<<zhao1(120)<<"*";
	cin>>Ttt>>Aaa;
	for(int ii=1;ii<=Aaa;ii++){
		cin>>a>>b;
		if(a>b) swap(a,b);
		// a<=b
		if(a==b){
			cout<<a<<"\n";
		}
		else{
			ll owo=b-a;
			if(owo%a==0||a%owo==0) cout<<lcmm(a,b)<<"\n";
			else if(a<owo){
				wow=zhao1(owo);
				a+=wow,b+=wow;
				cout<<lcmm(a,b)<<"\n";
			}
			else if(a>owo){
				wow=zhao2(owo);
				a+=wow,b+=wow;
				cout<<lcmm(a,b)<<"\n";
			}
		}
	}
	return 0;
}
