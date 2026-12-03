#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--){
		int a,b;
		cin>>a>>b;
		if (a>b){
			a^=b;
			b^=a;
			a^=b;
		}
		if (a==b){
			cout<<a<<'\n';
			continue;
		}
		int c=b-a;
		if (a>=c){
			a=((a+c-1)/c)*c;
			b=((b+c-1)/c)*c;
			cout<<(a*b)/__gcd(a,b)<<'\n';
		}
		else{
			vector<int> l;
			for (int i=1;i*i<c;i++){
				if (c%i==0){
					l.push_back(i);
					l.push_back(c/i);
				}
			}
			int d=sqrt(c);
			if (d*d==c){
				l.push_back(d);
			}
			sort(l.begin(),l.end());
			int tag;
			for (int i=0;i<l.size();i++){
				if (l[i]>=a){
					tag=l[i];
					break;
				}
			}
			cout<<b+(tag-a)<<'\n';
		}
	}
	return 0;
} 
