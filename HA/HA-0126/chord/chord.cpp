#include <bits/stdc++.h>
using namespace std;
#define int long long
int dc,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>dc>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a*2>b){
			int cnt=a/(b-a);
			if(a%(b-a)!=0){
				cnt++;
			}
			int na=(b-a)*cnt;
			int nb=(na-a)+b;
			int gcd=__gcd(na,nb);
			cout<<na/gcd*nb<<endl;
			continue;
		}
		int gcd=__gcd(a,b);
		int lcm=a*b/gcd;
		int l=lcm/b;
		int ans=LLONG_MAX;
		bool f=false;
		for(int sb=1;sb<=l;sb++){
			int sa=(b*sb)/a;
			if(sa>sb){
				for(int i=sa;i>sb;i--){
					if((sb*b-i*a)%(i-sb)==0){
						int sum=(sb*b-i*a)/(i-sb);
						ans=min(ans,(sum+b)*sb);
						if(ans<(sb+1)*b){
							f=true;
						}
						break;
					}
				}
			}
			if(f){
				break;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
5 11
192.168.61.119
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
