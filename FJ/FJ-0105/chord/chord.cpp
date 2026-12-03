#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a;
		else if(b<2*a){
			ll k=ceil(a*1.0/(b-a));
			cout<<k*(k+1)*(b-a);
		}
		else{
			ll bb=b-a,bl=(ll)sqrt(bb),kk;
			if(a>=bl){
				for(int i=bb/a;i;i--){
					if(bb%i==0){
						kk=i;
						break;
					}
				}
			}
			else{
				for(int i=bl;i;i--){
					if(bb%i==0){
						kk=i;
						break;
					}
				}
				for(int i=a;i<bb/bl;i++){
					if(bb%i==0){
						kk=bb/i;
						break;
					}
				}
			}
			cout<<(kk+1)*(b-a)/kk;
		}
		cout<<"\n";
	}
	return 0;
}
