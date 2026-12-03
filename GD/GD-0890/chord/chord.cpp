#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		int x=max(a,b)-min(a,b);
		if(a<b) swap(a,b);
		if(a%b==0){
			cout << a << "\n";
		}else if(x==1){
			cout << a*b << "\n";
		}else{
			if(a%x==0){
				cout << (a*b)/x << "\n";
			}else{
				int ans=1e18;
				for(int i=1;i*i<=x;i++){
					if(x%i==0){
						int a_1=(a/i+1)*i,b_1=(b/i+1)*i;
						if(a%i==0) a_1=a;
						if(b%i==0) b_1=b;
						ans=min(ans,(a_1*b_1)/i);
						int a_2=(a/(x/i)+1)*(x/i),b_2=(b/(x/i)+1)*(x/i);
						if(a%(x/i)==0) a_2=a;
						if(b%(x/i)==0) b_2=b;
						ans=min(ans,(a_2*b_2)/(x/i));
					}
				}
				cout << ans << "\n";
			}
		}
	}
	return 0;
} 
