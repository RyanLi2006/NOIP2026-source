#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b); 
		int k=b-a;
		if(k==0)cout<<a<<endl;
		else if(k==1)cout<<1ll*a*b<<endl;
		else{
			if(k<a){
//				cout<<"e"<<k<<endl;
				if(a%k==0){
					cout<<1ll*a*b/__gcd(a,b)<<endl;
					continue; 
				}
				int y=a/k;
				int aa=1ll*(y+1)*k,bb=1ll*(y+1)*k+k;
				cout<<1ll*aa*bb/__gcd(aa,bb)<<endl;
				continue;
			}
			int q=-1;
			for(int i=1;i*i<=k;++i){
				if(k%i==0&&i>=a){
					q=i;
					break;
				}
			}
			if(q==-1){
				for(int i=(int)sqrt(k);i>=1;--i){
					if(k%i==0){
						int l=k/i;
						if(l>=a){
							q=l;
							break;
						} 
					}
				}
			}
			if(b%q==0)cout<<b<<endl;
			else{
				int w=b/q+1;
				cout<<1ll*w*q<<endl;
			}
		}
	}
	return 0;
}
