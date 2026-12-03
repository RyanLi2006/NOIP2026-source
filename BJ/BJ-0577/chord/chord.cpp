#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c,T,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
        bool flag=0;
        cin>>a>>b;
		if(a<b) swap(a,b);
		ll d=a-b,x=1e18;
		if(d==0){
            cout<<a<<'\n';
            continue;
		}
		if(d>b){
            for(int i=1;i*i<=d;i++){
                if(d%i==0){
                    if(i>=b) x=min(x,i-b);
                    if(d/i>=b) x=min(x,d/i-b);
                }
            }
            cout<<a+x<<'\n';
		}else{
            ll temp=ceil(b*1.0/d)*d;
            x=temp-b;
            cout<<temp*(a+x)/d<<'\n';
		}
	}
}
