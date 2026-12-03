#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=1e5+5;
const int mod=1e9+7;
int C,T;
int n,p,a[N];
int ans[N],cnt;
int ksm(int p,int s){
	int res=1;
	while(s){
		if(s&1){
			res*=p;
			res%=mod;
		}
		p*=p;
		p%=mod;
		s>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cnt=0;
		if(n==1){
			cout<<(p+ksm(p,a[1]))%mod<<"\n";
		}
		if(n==2){
			ans[++cnt]=a[1]+a[2];
			if(a[1]!=1){
				ans[++cnt]=1+a[2];
				if(a[2]!=1) ans[++cnt]=1+1;
			}else if(a[2]!=1) ans[++cnt]=a[1]+1;
			if(a[2]!=2){
				ans[++cnt]=a[1]+2;
				if(a[1]!=2) ans[++cnt]=2+2;
			}else if(a[1]!=2) ans[++cnt]=2+a[2];
			if(a[1]!=1||a[2]!=2) ans[++cnt]=1+2;
			int sum=0;
			for(int i=1;i<=cnt;i++){
				sum+=ksm(p,ans[i]);
				sum%=mod;
			}
			cout<<sum<<"\n";
		}
		if(n==3){
			ans[++cnt]=a[1]+a[2]+a[3];
//			if(a[1]!=1){
//				ans[++cnt]=1+a[2]+a[3];
//				if(a[2]!=1){
//					ans[++cnt]=1+1+a[3];
//					if(a[3]!=1) ans[++cnt]=1+1+1;
//				}else if(a[3]!=1) ans[++cnt]=1+a[2]+1;
//			}else if(a[2]!=1){
//				ans[++cnt]=a[1]+1+a[3];
//				if(a[3]!=1) ans[++cnt]=a[1]+1+1;
//			}else if(a[3]!=1) ans[++cnt]=a[1]+a[2]+1;
//			if(a[2]!=2){
//				ans[++cnt]=a[1]+2+a[3];
//				if(a[1]!=2){
//					ans[++cnt]=2+2+a[3];
//					if(a[3]!=2) ans[++cnt]=2+2+2;
//				}
//				if(a[3]!=2) ans[++cnt]=a[1]+2+2;
//			}else if(a[1]!=2){
//				ans[++cnt]=2+a[2]+a[3];
//				if(a[3]!=2) ans[++cnt]=2+a[2]+2;
//			}else if(a[3]!=2) ans[++cnt]=a[1]+a[2]+2;
//			if(a[3]!=3){
//				ans[++cnt]=a[1]+a[2]+3;
//				if(a[2]!=3){
//					ans[++cnt]=a[1]+3+3;
//					if(a[1]!=3) ans[++cnt]=3+3+3;
//				}else if(a[1]!=3) ans[++cnt]=3+a[2]+3;
//			}else if(a[2]!=3){
//				ans[++cnt]=a[1]+3+a[3];
//				if(a[1]!=3) ans[++cnt]=3+3+a[3];
//			}else if(a[1]!=3) ans[++cnt]=a[1]+a[2]+3;
//			if(a[1]!=1&&a[2]!=2){
//				ans[++cnt]=1+2+a[3];
//				if(a[3]!=1) ans[++cnt]=1+2+1;
//				if(a[3]!=2) ans[++cnt]=1+2+2;
//			}
//			if(a[1]!=1){
				if(a[1]!=1)ans[++cnt]=1+a[2]+a[3];
				for(int i=1;i<=3;i++){
					if(a[2]!=i&&i!=3){
						ans[++cnt]=1+i+a[3];
					}
					for(int j=1;j<=3;j++){
						if(i==3&&j!=3) continue;
						if(a[2]!=i||a[3]!=j){
							ans[++cnt]=1+i+j;
						}
					}
				}
//			}
//			if(a[1]!=2){
				for(int i=2;i<=3;i++){
					if(a[1]!=2||a[2]!=2&&i==2) ans[++cnt]=2+2+a[3]; 
					for(int j=1;j<=3;j++){
						if(i==3&&j!=3) continue;
						if(a[2]!=i||a[3]!=j){
							ans[++cnt]=2+i+j;
						} 
					}
				}
//			}
			if(a[1]!=3){
				for(int i=2;i<=3;i++){
					for(int j=2;j<=3;j++){
						if(i==3&&j!=3) continue;
						if(a[2]!=i||a[3]!=j){
							ans[++cnt]=3+i+j;
						} 
					}
				}
			}
			if(a[2]!=2){
				ans[++cnt]=a[1]+2+a[3];
				if(a[3]!=2) ans[++cnt]=a[1]+2+2; 
			}else if(a[3]!=2) ans[++cnt]=a[1]+a[2]+a[3];
			if(a[3]!=3){
				ans[++cnt]=a[1]+a[2]+3;
				if(a[2]!=3) ans[++cnt]=a[1]+3+3;
			}else if(a[2]!=3) ans[++cnt]=a[1]+3+a[3]; 
			if(a[2]!=2||a[3]!=3) ans[++cnt]=a[1]+2+3;
			int sum=0;
			for(int i=1;i<=cnt;i++){
				sum+=ksm(p,ans[i]);
				sum%=mod;
			}
			cout<<sum<<"\n";
		}
	}
	return 0;
}

