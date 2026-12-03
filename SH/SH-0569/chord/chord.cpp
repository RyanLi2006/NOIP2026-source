#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	cin>>c;
	int t;
	cin>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int k=abs(a-b);
		if(a%k==0&&b%k==0){
			cout<<a*b/__gcd(a,b)<<endl;
		}
		else{
			int _min=a*b/__gcd(a,b);
			for(int i=1;i*i<=k;i++){
				if(k%i==0){
					int aa=a/i;
					int bb=b/i;
					int ax=i*(aa+1);
					int bx=i*(bb+1);
					_min=min(_min,ax*bx/__gcd(ax,bx));
					int kk=k/i;
					aa=a/(kk);
					bb=b/(kk);
					ax=kk*(aa+1);
					bx=kk*(bb+1);
					_min=min(_min,ax*bx/__gcd(ax,bx));
				}
			}
			cout<<_min<<endl;
			
		}
	}
	return 0;
} 
//banxiaoshizuochut1,fazuo4h 
