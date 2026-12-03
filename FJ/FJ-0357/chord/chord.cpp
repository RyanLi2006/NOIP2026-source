#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;

signed main(){
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while (t--){
		int a,b;cin>>a>>b;
		if (a==b) {
			cout<<a<<"\n";
			continue;
		}
		if (a>b) swap(a,b); //a<=b
		int c=b-a;
		int ans2=(a*b)/__gcd(a,b);
		if (c>=a){
			int temp=c;
			while (temp>a){
				int d=0;
				for (int i=2;i*i<=temp;i++)
					if (temp%i==0) {d=i;break;}
				if(d!=0&&temp/d>=a) temp/=d;
				else break;
			}
			cout<<min(ans2,((temp)*(c+temp))/__gcd(temp,c+temp))<<"\n";
		}else if (c<a){
			//(a/c+1)*c 比 a 大的第一个能被c整除数 
			int temp=((a/c)+1)*c;
			cout<<min(ans2,((temp)*(c+temp))/__gcd(temp,c+temp))<<"\n";
		}		
	}
}

