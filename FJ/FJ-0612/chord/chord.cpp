///*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int inf=9e18+5;
int c_idx,t,a,b,g;
int gcd(int a,int b){
	if(a<b) swap(a,b);
	if(b==0) return a;
	else return gcd(b,a%b);
}
#undef int
int main(){
  #define int long long
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c_idx >> t;
	while(t--){
		cin >> a >> b;
		g=gcd(a,b);
		if(g==a || g==b){
			cout << (g==a?b:a) <<"\n";
			continue;
		}
		int ans=inf;
		for(int i=0;i<=max(a,b)-min(a,b);i+=g){
//			cout <<"test "<< i << "\n";
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		cout << ans << "\n";
	}
 	return 0;
}
//*/
/*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
int rd(){
	return rand()%1000*rand()%1000*rand()%1000+1;
}
int gcd(int a,int b){
	if(a<b) swap(a,b);
	if(a%b==0) return b;
	else return gcd(b,a%b);
}
#undef int
int main(){
  #define int long long
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
//	freopen("","r",stdin);
//	freopen("","w",stdout);
	srand(time(NULL));
	int T=40;
	while(T--){
		int a=rd(),b=rd(),ans=INT_MAX,xb=-1;
		int g=gcd(a,b);
		for(int i=0;i<=max(a,b)-min(a,b);i+=g){
			if((a+i)*(b+i)/gcd(a+i,b+i)<ans) xb=i;
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		for(int i=max(a,b)-min(a,b)+1;i<=1e6+5;i++){
			if((a+i)*(b+i)/gcd(a+i,b+i)<ans){
				cout << a << " " << b << " " << i << " " << ans << " " << (a+i)*(b+i)/gcd(a+i,b+i) <<" " << g<< "\n";
				return 0;
			}
		}
		cout << "in  " << a << " " << b << " " << ans << " " << xb <<" " << g<< "\n";
	}
	return 0;
}
*/
