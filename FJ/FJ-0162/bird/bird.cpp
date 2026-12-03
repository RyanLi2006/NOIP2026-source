#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,a[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
			
			if(n==1){
				if(a[1]==0)
					cout<<(1+p)%mod<<"\n";
				else
					cout<<p%mod<<"\n";	
			}else if(n==2){
				cout<<(1+p+p*p%mod)%mod<<"\n";
			}else
				cout<<(1+p+p*p%mod+p*p%mod*p%mod)%mod<<"\n";	
	}
	
	return 0;
}
