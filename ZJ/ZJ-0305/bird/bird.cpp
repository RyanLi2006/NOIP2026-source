#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int c,t;
inline int input(){
	int s=0,w=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-w;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*w;
}
int a[N];
inline int qpow(int a,int k){
	int b=1;
	while(k){
		if(k&1) b=b*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return b;
}
inline int solve(int n,int p){
	if(n==1){
		if(a[1]==0) return (p+1)%mod;
		else return p;
	}
	else if(n==2){
		if(a[1]==0){
			if(a[2]==0){
				return (1+p+qpow(p,2)*2+qpow(p,4)+qpow(p,3))%mod;
			}
			else if(a[2]==1){
				return (p+qpow(p,2)*2+qpow(p,4)+qpow(p,3))%mod;
			}
			else {
				return (qpow(p,2)*2+qpow(p,3)+qpow(p,4))%mod;
			}
		}
		else if(a[1]==1){
			if(a[2]==0){
				return (p+qpow(p,2)+qpow(p,3)+qpow(p,4))%mod;
			}
			else if(a[2]==1){
				return (qpow(p,2)+qpow(p,3)+qpow(p,4))%mod;
			}
			else {
				return (qpow(p,2)+qpow(p,3)+qpow(p,4))%mod;
			}
		}
		else {
			if(a[2]==0){
				return (p+qpow(p,2)*2+qpow(p,4))%mod;
			}
			else if(a[2]==1){
				return (qpow(p,2)+qpow(p,3)+qpow(p,4))%mod;
			}
			else {
				return (qpow(p,3)+qpow(p,2)+qpow(p,4))%mod;
			}
		}
	}
	else {
		int awa=(p+qpow(p,2)*2+qpow(p,3)*3+qpow(p,4)*5+qpow(p,5)*4+qpow(p,6)*3+qpow(p,7)*3+qpow(p,8)*2+qpow(p,9))%mod;
		if(a[1]==0){
			if(a[2]==0){
				if(a[3]==0){
					return (1+awa)%mod;
				}
				else if(a[3]==1){
					return (awa+p+qpow(p,3)+qpow(p,2))%mod;
				}
				else if(a[3]==2){
					return (awa+qpow(p,2)+qpow(p,3)+qpow(p,4))%mod;
				}
			}
			else if(a[2]==1){
				if(a[3]==0){
					return (awa+p+qpow(p,4))%mod;
				}
				else if(a[3]==1){
					return (awa+qpow(p,2))%mod;
				}
				else if(a[3]==2){
					return (awa+qpow(p,3))%mod;
				}
				else {
					return (awa+qpow(p,4))%mod;
				}
			}
		}
		else if(a[1]==2){
			if(a[2]==1){
				if(a[3]==0){
					return (qpow(p,2)+qpow(p,3)*3+qpow(p,4)*3+qpow(p,5)*3+qpow(p,6)*3+qpow(p,7)*3+qpow(p,8)*2+qpow(p,9))%mod;
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,p;
//		cin>>n>>p;
		n=input(),p=input();
		for(int i=1;i<=n;i++){
//			cin>>a[i];
			a[i]=input();
		}
		cout<<solve(n,p)<<"\n";
	}
	return 0;
}
/*
TAT没看出来挂了
*/