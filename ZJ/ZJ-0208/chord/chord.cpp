#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
using namespace std;
bool check(int n){
	for(int i = 2; i*i <= n; i++){
		if(n%i==0)
			return 1;
	}
	return 0;
}
int gcd(int a,int b){
	return a%b==0?b:gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		int a,b;
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(gcd(a,b)==a){
			cout << b << '\n';
			continue;
		}
		int tmp=gcd(a,b);
		a/=tmp,b/=tmp;
		int mi=b-a;
//		if(check(mi)){
//			cout << min(1ll*a*b*tmp,1ll*(a/mi+(a%mi>0))*(a/mi+(a%mi>0)+1)*mi*tmp) << '\n';
//			continue;
//		}
		long long minn=mi;
		if(a*2<=b){
			for(int i = 1; i*i <= mi; i++){
				if(mi%i!=0)continue;
				if(i>=a)minn=min(minn,a*1ll);
				if(mi/i>=a)minn=min(minn,1ll*mi/i);
			}
			cout << min(1ll*a*b*tmp,1ll*(mi/minn+1)*minn*tmp) << '\n';
			continue;
		}
		minn=a/mi+(a%mi>0);
		cout << min(1ll*a*b*tmp,1ll*minn*(minn+1)*mi*tmp) << '\n';
	}
	return 0;
}