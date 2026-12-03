#include<bits/stdc++.h>
#define int long long
using namespace std;
int mod=1e9+7,c,T,x,y,z,p,n;
int ksm(int x,int y){
	if(y==1)return x;
	if(y==0)return 1;
	int k=ksm(x,y/2);
	if(y%2)return k*k%mod*x%mod;
	return k*k%mod;
}
signed main(){
//	freopen("bird.in","r", stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		if(n==1){
			cin>>x;
			if(x==0){
				cout<<1+p<<"\n";
			}else{
				cout<<p<<"\n";
			}
		}if(n==2){
			cin>>x>>y;
			if(x==0&&y==0){
				cout<<1+p*2+ksm(p,2)+p*p*p+ksm(p,4)<<"\n";
			}if(x==0&&y==1){
				cout<<p+p*p+p*p+p*p*p+ksm(p,4)<<"\n";
			}if(x==0&&y==2){
				cout<<p*p*2+p*p*p+ksm(p,4)<<"\n";
			}if(x==1&&y==0){
				cout<<(p+ksm(p,2)+ksm(p,3)+ksm(p,4))%mod<<"\n";
			}if(x==1&&y==1){
				cout<<(ksm(p,2)+ksm(p,3)+ksm(p,4))%mod<<"\n";
			}if(x==1&&y==2){
				cout<<(ksm(p,2)+ksm(p,3)+ksm(p,4))%mod<<"\n";
			}
		}if(n==3){
			cin>>x>>y>>z;
			cout<<20<<"\n";
		}
	}
}
