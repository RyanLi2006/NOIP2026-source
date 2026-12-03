#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define P pair<int,int>

using namespace std;

const int N=5005;
const int M=1;
const int Mod=1e9+7;
const int hx1=678442,hx2=973719;
const int hxm=1e9+7;



int c,t;
int n,p;
ll a[N];
ll bs[N];

set<ll>st;

int hx(int l,int r,int now){
	ll ans=1;
	for(int i=1;i<=n;i++){
//		ans+=a[i];
		if(i>=l&&i<=r){
			ans+=((ans*hx1%hxm))%hxm;
			ans+=((ans*i)*now%hxm);
			ans+=((ans*hx2%hxm))%hxm;
			ans+=((ans*i)%hxm*now%hxm);
		}
		else {
			ans+=((ans*hx1%hxm))%hxm;
			ans+=((ans*i)*a[i]%hxm);
			ans+=((ans*hx2%hxm))%hxm;
			ans+=((ans*i)%hxm*a[i]%hxm);
		}
	}
	return ans%hxm;
}
ll qpow(ll base,int b){
	if(b==0)return 1;
	ll ans=1;
	while(b){
		if(b&1){
			ans=(ans*base)%Mod;
		}
		base=(base*base)%Mod;
		b>>=1;
	}
	return ans%Mod;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int he=0;
		st.clear();
		cin>>n>>p;
		
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			int sum=0;
			sum=(sum+qpow(2,a[1]))%Mod;
			sum=(sum+2)%Mod;
			cout<<sum<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
//			for(int i=1;i<=n;i++)bs[i]=a[i];
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
//					cout<<i<<' '<<l<<" "<<r<<'\n';
					ll hxz=hx(l,r,i);
//					cout<<hxz<<'\n';
					if(st.find(hxz)!=st.end())continue;
					st.insert(hxz);
					int sum=0;
					for(int k=1;k<=n;k++){
						
						if(k>=l&&k<=r){
							sum+=i;
						}
						else {
							sum+=a[k];
						}
					}
					he+=qpow(p,sum);
//					cout<<p<<'^'<<sum<<'\n';
				}
			}
		}
		cout<<he<<'\n';
	}

	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
3 2 1

*/

