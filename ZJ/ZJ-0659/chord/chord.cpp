#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t,flag=1,ans=0;

int gcd(int x,int y){
	if(y==0)return x;
	gcd(y,x%y);
}

void ol(int x){
	flag=1;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0){
			flag=0;
			return;
		}
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(n<m){
			m=n+m;
			n=m-n;
			m=m-n;
		}
		if(n==m)cout<<n<<endl;
		else if(n-m==1)cout<<n*m<<endl;
		else if(m==1)cout<<n<<endl;
		else{
			if(n-m>m){
				ol(n-m);
				if(flag){
					cout<<2*(n-m)<<endl;
					continue;
				}
			}
//			else {
				for(int i=0;i<=n-m;i++){
					if(i){
						n+=1;
						m+=1;
					}
					if(n%(n-m)==0||n%m==0){
						ans=n*m/gcd(n,m);
						cout<<ans<<endl;
						break;
					}
				}
//			}
		}
		
	}
	
	return 0;
}


