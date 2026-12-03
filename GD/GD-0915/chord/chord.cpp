#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b||a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int s=a-b;
		if(s>b){
			if(b>=sqrt(s)){
				int k=s/b;
				while(s%k!=0){
					k--;
				}
				s/=k;
			}
			else{
				for(int i=b+1;i<=sqrt(s);i++){
					if(s%i==0){
						s=i;
						break;
					}
				}
			}
		}
		if(s<b) s=s*((b+s-1)/s);
		a+=(s-b),b=s;
		cout<<a*b/(gcd(a,b))<<'\n';
	}
	return 0;
} 
