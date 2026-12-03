#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
typedef long long ll;
int t,c;
ll dif,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		dif=abs(a-b);
		if(dif==0){
			cout<<a<<endl;
			continue;
		}
		else if(dif==1){
			cout<<a*b<<endl;
			continue;
		}
		else if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		cout<<2*dif<<endl;
	}
	return 0;
}
/*I 've tried my best, but math (especially gcd and lcm problems) is too hard for me. Goodbye, my first and last NOIP :)*/
