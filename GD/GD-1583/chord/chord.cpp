//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//int c, t;
//int a, b;
//signed main(){
//	freopen("chord.in", "r", stdin);
//	freopen("chord.out", "w", stdout);
//	cin >> c >> t;
//	while(t--){
//		cin >> a >> b;
//		if(a>b)swap(a, b);
//		if(a==b){
//			cout << a << endl;
//			continue;
//		}
//		int num=b-a, ans=1LL*a*b;
////		cout << "num=" << num << endl;
//		for(int i=1;1LL*i*i<=num;i++){
//			if(num%i!=0)continue;
//			int bei=i+1;
//			int x=num/i;
////			cout << bei << " " << x << endl;
//			if(x>b)continue;
//			int numa, numb;
//			if(x>=a){
//				numa=x;
//			}else{
//				numa=(long long)(1LL*a+a%x);
//			}
//			numb=1LL*b+x-(b%x);
////			cout << "a=" << numa << " " << "b=" << numb << endl;
//			if(1LL*numa*bei==numb){
//				ans=min(ans, numb);
//			}
//		}
//		cout << ans << endl;
//	}
//	return 0;
//} 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
int a, b;
int gcd(int a, int b){
	if(a==0)return b;
	return gcd(b%a, a);
}
int lcm(int a, int b){
	return a*b/gcd(a, b);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b)swap(a, b);
		if(a==b){
			cout << a << endl;
			continue;
		}
		int num=b-a, ans=lcm(a, b);
//		cout << "num=" << num << endl;
		for(int i=1;i<=num;i++){
			int bei=i+1;
			int x=i;
//			cout << bei << " " << x << endl;
			if(x>b)continue;
			int numa=a+x, numb=b+x;
//			cout << "a=" << numa << " " << "b=" << numb << endl;
			if(lcm(numa, numb)<ans){
//				cout << lcm(numa, numb) << " " << ans << endl;
				ans=min(ans, lcm(numa, numb));
//				cout << numa << " " << numb << endl;
			}
			
		}
		cout << ans << endl;
	}
	return 0;
} 
