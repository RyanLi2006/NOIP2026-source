#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c,t,a,b;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	ll awa,ans;
	ll i = 0;
	while(t--){
		ans = 0;
		cin>>a>>b;
		if(a < b)swap(a,b);
		awa = a-b;
		if(awa == 0){
			ans = a;
		}else if(a%b == 0){
			ans = a/b;
		}else if(awa == 1){
			ans = a*b;
		}else if(awa < b){
			while(true){
				if((b+i) % awa == 0){
					b+=i;a+=i;
					ans = a / awa * b;
					break;
				}
				i++;
			}
			i = 0;
		}else{
			ans = awa*2;
			if(c >= 19){
				for(i = 1;i <= a-2*b;i++){
					if((a+i) % (b+i) == 0){
						ans = min(ans,a+i);
						break;
					}
				}
			}
				
		}
		cout<<ans<<endl;
	}
	return 0;
}
