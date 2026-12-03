#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int llgcd(int a,int b){
	if(a<b) swap(a,b);
	while(a!=0 || b!=0){
		if(a%b) a=a%b;
		else return b;
		if(b%a) b=b%a;
		else return a;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> T;
	while(T--){
		int a,b,c;
		cin >> a >> b;
		if(a>b) swap(a,b);
		c=b-a;
		int d=c/a;
		if(C<=18){
			if(b%a==0) cout << b << '\n';
			else if(c<a) cout << a*b/llgcd(a,b) << '\n';
			else{
				if(C<=18 && C>=16){
					cout << c*2 << '\n';
				}else{
					int ans=a*b/llgcd(a,b);
					while(b%a){
						a++;b++;
						ans=a*b/llgcd(a,b);
					}cout << ans << '\n';
				}
			}
		}else{
			int ans=a*b/llgcd(a,b);
			while(b%a){
				a++;b++;
				ans=a*b/llgcd(a,b);
			}cout << ans << '\n';
		}
		
	}
	return 0;
}
