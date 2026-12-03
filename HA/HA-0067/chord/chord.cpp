#include<bits/stdc++.h>
#define LL long long
using namespace std;
int c,t;
LL a,b,dif,ka;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		dif=b-a;
		if(!dif){
			cout<<b<<endl;
			continue;
		}
		if(a>dif){
			ka=a/dif+(bool)(a%dif);
			cout<<ka*(ka+1)*dif<<endl;
		}
		else{
			ka=dif;
			for(LL i=1;i*i<=dif;i++){
				if(dif%i==0){
					if(i>=a){
						ka=min(ka,i);
					}
					else if(dif/i>=a){
						ka=min(ka,dif/i);
					}
				}
			}
			cout<<ka+dif<<endl;
		}
	}
	return 0;
}

