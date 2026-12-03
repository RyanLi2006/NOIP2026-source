#include<bits/stdc++.h>
using namespace std;
#define ll long long
using namespace std;
ll c,t,a,b;
const ll INF=1e18;
const ll xh=1e7;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(10<=c&&c<=12){
			cout<<a*b<<"\n";
		}
		else{
			if(a>b){
				swap(a,b);
			}
			if(16<=c&&c<=18){
				if(a<=(b-a)){
					cout<<2*(b-a)<<"\n";
				}
				else{
					if(!a%(b-a)){
						cout<<b<<"\n";
					}
					else{
						cout<<(b/(b-a)+1)*(b-a)<<"\n";
					}
				}
			}
			else{
				ll mn=INF;
				for(int i=1;i<=xh;i++){
					mn=min(mn,a*b/__gcd(a,b));
					a++;
					b++;
				}
				cout<<mn<<"\n";
			}
		}
	}
	return 0;
}
