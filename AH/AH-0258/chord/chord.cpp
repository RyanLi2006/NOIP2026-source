#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b,f=0;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int x=0;
		if(a-b==1){
			f=1;
		}else if(a-b<=10000){
			f=2;
		}
		if(f==1){
			cout<<a*b<<endl;
		}else if(f==2){
			int ans=a*b/__gcd(a,b);
			while(x<=10000){
				int ax=a+x;
				int bx=b+x;
				if(ax%bx==0){
					ans=ax;
					break;
				}
				x++;
			}
			cout<<ans<<endl;
		}else if(f==0){
			int ans=a*b/__gcd(a,b);
			while(1){
				int ax=a+x;
				int bx=b+x;
				if(ax%bx==0){
					ans=ax;
					break;
				}
				x++;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
