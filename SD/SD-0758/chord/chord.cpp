#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	//system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		int a,b;
		cin >> a >> b;
		if(a>b)swap(a,b);
		int c=b-a;
		int ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			int j=c/i;
			int x=(i-a%i)%i;
			ans=min(ans,(a+x)*(b+x)/i);///?
			x=(j-a%j)%j;
			ans=min(ans,(a+x)*(b+x)/j);
		}
		cout << ans << endl;
	}
	return 0;
} 
