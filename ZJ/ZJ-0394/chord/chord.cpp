//chord
#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(b<=1){
			cout<<a<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		int gap=a-b;
		if(b<gap){
			bool isprime=1;
			for(int i=2;i*i<=gap;i++){
				if(gap%i==0){
					isprime=0;
					break;
				}
			}
			if(isprime){
				cout<<a+gap-b<<endl;
				continue;
			}
			int k=gap/b;
			while(k>=1){
				if(gap%k==0){
					cout<<a+(gap/k)-b<<endl;
					break;
				}
				k--;
			}
			continue;
		}
		int x=gap*(b/gap+(b%gap==0?0:1))-b;
		a+=x;
		b+=x;
		cout<<a/gap*b<<endl;
	}
}
