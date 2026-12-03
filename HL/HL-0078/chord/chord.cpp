#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int ans;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int x = max(a,b);
		int y = min(a,b);
		int cha = x-y;
		if(cha==0)
			cout<<a<<endl;
		else if(cha==y)
			cout<<x<<endl;
		else if(cha<y){
			int k = y/cha;
			if(y%cha!=0)
				k++;
			y = k*cha;
			x = y+cha;
			cout<<x*y/cha<<endl;
		}
		else if(cha>y){
			int k = cha/y;
			ans=0;
			for(int i=k; (i-1)*(i-1)<=cha;i++){
				if(cha%i==0){
					y=cha/i;
					cout<<y+cha<<endl;
					ans=1;
					break;
				}
				
			}
			if(ans==0)
				cout<<cha*2<<endl;
		}
	}
	return 0;
}
