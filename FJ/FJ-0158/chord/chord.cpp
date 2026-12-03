#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
	if(y == 0)return x;
	return gcd(y,x % y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c;
	cin>>t;
	while(t--){
		cin>>a>>b;
		int d = gcd(a,b);
		int ans = a / d * b;
		if(c >= 10 && c <= 12){
			cout<<ans<<endl;
			continue;
		}
		if(a == b){
			cout<<a<<endl;
			continue;
		}
		int tta = min(a,b),ttb = max(a,b);
		if(tta + 1 == ttb){
			cout<<ans<<endl;
			continue;
		}
		if(ttb % tta == 0){
			cout<<ttb<<endl;
			continue;
		}
		tta = min(a,b),ttb = max(a,b);
		int cut = abs(a - b);int add = 10000000009;
		if(tta < cut){
			 
			for(int i = 1; i * i <= cut; i++){
				if(cut % i == 0){
					if(i > tta)
					add = min(add,i - tta);
					if(cut / i > tta){
						add = min(add,(cut / i) - tta);
					}
				}
			}
		}else{
			int temp_a = a % cut;
			if(temp_a != 0)
			add = cut - temp_a;
			else add = 0;
		}
		
		cout<<(a + add) / gcd((a + add),b + add) * (b + add)<<endl;
//		int temp_a = a % cut;
	}
	return 0;
} 
