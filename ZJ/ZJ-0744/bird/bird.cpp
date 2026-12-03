#include<bits/stdc++.h>//0
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[1000010],ans;
map<int,int>mp;
void solve(){
	cin>>n>>p;
	ans=0;
	mp.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}if(n==1){
		ans+=p;
		if(a[1]!=1)ans+=pow(p,a[1]);
	}else if(n==2){
		for(int i=0;i<=2;i++){
			for(int j=0;j<=2;j++){
				int a1=a[1],a2=a[2];
				if(j==2)a2=1;
				if(j>=1)a1=1;
				if(j==2)a1=2;
				if(j>=1)a2=2;
				if(mp[a1*3+a2]!=1){
					ans+=pow(p,a1+a2);
				}
				mp[a1*3+a2]=1;
			}
		}for(int i=0;i<=2;i++){
			for(int j=0;j<=2;j++){
				int a1=a[1],a2=a[2];
				if(j==2)a1=2;
				if(j>=1)a2=2;
				if(j==2)a2=1;
				if(j>=1)a1=1;
				if(mp[a1*3+a2]!=1){
					ans+=pow(p,a1+a2);
				}
				mp[a1*3+a2]=1;
			}
		}
	}else if(n==3){
		for(int i=0;i<=3;i++){
			for(int j=0;j<=2;j++){
				for(int k=0;k<=1;k++){
					for(int u=0;u<=3;u++){
						int a1=a[1],a2=a[2],a3=a[3];
						if(i==3)a3=1;
						if(i>=2)a2=1;
						if(i>=1)a1=1;
						if(j>=2)a1=2;
						if(j>=1)a2=2;
						if(k>=1&&j>=1)a3=2;
						if(u>=3)a1=3;
						if(u>=2)a2=3;
						if(u>=1)a3=3;
						if(mp[a1*10+a2*100+a3]!=1){
							ans+=pow(p,a1+a2+a3);
//							cout<<a1<<a2<<a3<<' ';
						}
						mp[a1*10+a2*100+a3]=1;
					}
				}
			}
		}for(int i=0;i<=3;i++){
			for(int j=0;j<=2;j++){
				for(int k=0;k<=1;k++){
					for(int u=0;u<=3;u++){
						int a1=a[1],a2=a[2],a3=a[3];
						if(i==3)a3=1;
						if(i>=2)a2=1;
						if(i>=1)a1=1;
						if(u>=3)a1=3;
						if(u>=2)a2=3;
						if(u>=1)a3=3;
						if(j>=2)a1=2;
						if(j>=1)a2=2;
						if(k>=1&&j>=1)a3=2;
						if(mp[a1*10+a2*100+a3]!=1){
							ans+=pow(p,a1+a2+a3);
//							cout<<a1<<a2<<a3<<' ';
						}
						mp[a1*10+a2*100+a3]=1;
					}
				}
			}
		}for(int i=0;i<=3;i++){
			for(int j=0;j<=2;j++){
				for(int k=0;k<=1;k++){
					for(int u=0;u<=3;u++){
						int a1=a[1],a2=a[2],a3=a[3];
						if(j>=2)a1=2;
						if(j>=1)a2=2;
						if(k>=1&&j>=1)a3=2;
						if(i==3)a3=1;
						if(i>=2)a2=1;
						if(i>=1)a1=1;
						if(u>=3)a1=3;
						if(u>=2)a2=3;
						if(u>=1)a3=3;
						if(mp[a1*10+a2*100+a3]!=1){
							ans+=pow(p,a1+a2+a3);
//							cout<<a1<<a2<<a3<<' ';
						}
						mp[a1*10+a2*100+a3]=1;
					}
				}
			}
		}for(int i=0;i<=3;i++){
			for(int j=0;j<=2;j++){
				for(int k=0;k<=1;k++){
					for(int u=0;u<=3;u++){
						int a1=a[1],a2=a[2],a3=a[3];
						if(j>=2)a1=2;
						if(j>=1)a2=2;
						if(k>=1&&j>=1)a3=2;
						if(u>=3)a1=3;
						if(u>=2)a2=3;
						if(u>=1)a3=3;
						if(i==3)a3=1;
						if(i>=2)a2=1;
						if(i>=1)a1=1;
						if(mp[a1*10+a2*100+a3]!=1){
							ans+=pow(p,a1+a2+a3);
//							cout<<a1<<a2<<a3<<' ';
						}
						mp[a1*10+a2*100+a3]=1;
					}
				}
			}
		}for(int i=0;i<=3;i++){
			for(int j=0;j<=2;j++){
				for(int k=0;k<=1;k++){
					for(int u=0;u<=3;u++){
						int a1=a[1],a2=a[2],a3=a[3];
						if(u>=3)a1=3;
						if(u>=2)a2=3;
						if(u>=1)a3=3;
						if(j>=2)a1=2;
						if(j>=1)a2=2;
						if(k>=1&&j>=1)a3=2;
						if(i==3)a3=1;
						if(i>=2)a2=1;
						if(i>=1)a1=1;
						if(mp[a1*10+a2*100+a3]!=1){
							ans+=pow(p,a1+a2+a3);
//							cout<<a1<<a2<<a3<<' ';
						}
						mp[a1*10+a2*100+a3]=1;
					}
				}
			}
		}for(int i=0;i<=3;i++){
			for(int j=0;j<=2;j++){
				for(int k=0;k<=1;k++){
					for(int u=0;u<=3;u++){
						int a1=a[1],a2=a[2],a3=a[3];
						if(u>=3)a1=3;
						if(u>=2)a2=3;
						if(u>=1)a3=3;
						if(i==3)a3=1;
						if(i>=2)a2=1;
						if(i>=1)a1=1;
						if(j>=2)a1=2;
						if(j>=1)a2=2;
						if(k>=1&&j>=1)a3=2;
						if(mp[a1*10+a2*100+a3]!=1){
							ans+=pow(p,a1+a2+a3);
//							cout<<a1<<a2<<a3<<' ';
						}
						mp[a1*10+a2*100+a3]=1;
					}
				}
			}
		}
	}else{
		ans=rand();
	}
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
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



 212 232 332 132
[1,1,0]、[1,1,1]、[1,1,2]、
110 111 112
[1,1,3]、[1,2,0]、[1,2,1]、[1,2,2]、[1,2,3]、[1,3,3]、[2,1,0]、[2,1,3]、[2,2,0]、[2,2,1]、
 113 120 121 122 123 133 210 213 220 221
[2,2,2]、[2,2,3]、[2,3,3]、[3,2,2]、[3,2,3]和[3,3,3]
 222 223 233 322 323 333







*/