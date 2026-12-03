#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
const int M=1e9+7;
int c,T,n,a[N];
ll p;
inline ll qu(ll a,ll s){
	ll w=1;
	if(s==0) return 1;
	if(s==1) return a;
	while(s){
		if(s&1){
			w*=a;
			w%=M;
		}
		if(s<=1) break;
		s>>=1;
		a*=a;
		a%=M;
	}
	return a*w%M;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
//	if(c>=4&&c<=5||c==10||c>=12&&c<=13||c>=20&&c<=21){
		while(T--){
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			ll l=1,r=1,w=0,t;
			for(int i=0;i<=(n*n-1)>>1;i++){
				if(i<=1){
					w+=qu(p,l);
					w%=M;
				}else{
					t=l+r;
					w+=qu(p,i)%M*t;
					w%=M;
					l=r,r=t;
				}
			}
			w=w*2%M;
			if(n&1){
				w+=qu(p,n*n/2)%M*(l+r)%M;
			}
			cout<<(w+M)%M<<"\n";
		}
//	}
	
	return 0;
} 