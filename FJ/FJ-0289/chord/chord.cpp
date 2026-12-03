#include<bits/stdc++.h>
using namespace std;
#define int long long
//const int N=;
int a,b;
int C,T;

int gcd(int a,int b){
	if(b%a==0)return a;
	return gcd(b%a,a);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int c=b-a;
	//	int d=b*(a/gcd(a,b));
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(c>a){
			//if(c%a==0)cout<<b<<"\n";
			//else {
			int siz=sqrt(c);
				vector<int>v(siz,0);
				for(int i=1;i*i<=c;i++){//cout<<1<<"\n";
					if(c%i==0){
						v.push_back(i);
						v.push_back(c/i);
					}
				}
				sort(v.begin(),v.end());
				for(auto it:v){
					if(it>=a){
						cout<<b+it-a<<"\n";
						break;
					}
				}
			//}
		}
		else {
			int na=c*(a/c+(a%c!=0));
			int nb=b+na-a;
			cout<<nb*(na/gcd(na,nb))<<"\n";
		}
	}
	return 0;
}
