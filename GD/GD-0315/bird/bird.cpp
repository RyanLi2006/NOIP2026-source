#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
const int mod=1e9+7;
int _,T;
int n,q;
int zz(int x){
	int sum=1;
	for(int i=1;i<=x;i++)sum*=q,sum%=mod;
	return sum;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>T;
	while(T--){
		cin>>n>>q;
		int x,y,z;
		if(n==1){
			cin>>x;
			if(x==0){
				cout<<(q+1)%mod<<"\n";
			}else{
				cout<<q%mod<<"\n";
			}
		}else if(n==2){
			cin>>x>>y;
			if(x==0&&y==0){
				cout<<(1+q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==0&&y==1){
				cout<<(q%mod+2*q*q%mod+q*q%mod*q%mod)%mod<<"\n";
			}else if(x==0&&y==2){
				cout<<(q%mod+2*q*q%mod+q*q%mod*q%mod)%mod<<"\n";
			}else if(x==1&&y==0){
				cout<<(q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==1&&y==1){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==1&&y==2){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==2&&y==0){
				cout<<(q%mod+2*q*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==2&&y==1){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==2&&y==2){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}
		}else if(n==3){
			if(x==0&&y==0&&z==0){
				cout<<(1+q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==0&&y==1){
				cout<<(q%mod+2*q*q%mod+q*q%mod*q%mod)%mod<<"\n";
			}else if(x==0&&y==2){
				cout<<(q%mod+2*q*q%mod+q*q%mod*q%mod)%mod<<"\n";
			}else if(x==1&&y==0){
				cout<<(q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==1&&y==1){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==1&&y==2){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==2&&y==0){
				cout<<(q%mod+2*q*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==2&&y==1){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}else if(x==2&&y==2){
				cout<<(q*q%mod+q*q%mod*q%mod+q*q%mod*q%mod*q%mod)%mod<<"\n";
			}
		} 
	}
}
