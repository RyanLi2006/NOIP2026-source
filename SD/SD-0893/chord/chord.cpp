#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a<=1000&&b<=1000){
			if(b%a==0){
				cout<<b<<endl;
				continue;
			}
			ans=a*b;
			int c=b-a;
			bool f=0;
			for(int d=c;d<=a*b;d+=c){
				if(d<b) continue;
				int k1=d/a,k2=d%a;
				for(int i=0;i<k1;i++){
					if((i*a+k2)%(k1-i)==0){
						int e=(i*a+k2)/(k1-i);
						if(d%(b+e)==0){
							ans=d;
							f=1;
							break;
						}
					}
				}
				if(f) break;
			}
			cout<<ans<<endl;
		}
		else{
			if(b%a==0)cout<<b<<endl;
			else if(a%(b-a)==0)cout<<a*b/(b-a);
			else cout<<a*b<<endl;
		}
	}
	return 0;
}
