#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10,M=110;

ll c,t,a,b,x,y,ans,tmp,xtmp,ytmp,om;

void REV(){
	if(a>b)x=a,a=b,b=x;
}

void solve(){
	cin>>a>>b;
	if(a==b)cout<<b<<endl;
	else{
		REV();
		y=b-a;
		ans=a*b;
		for(int i=2;i<=y;++i){
			if((b-a)%i==0){
				x=i-a%i,tmp=(a+x)/i*(b+x);
				if(ans>tmp){
					xtmp=x,ytmp=i;
					ans=min(ans,tmp);
				}
//				om=y/i;
//				x=om-a%om,tmp=(a+x)/om*(b+x);
//				if(ans>tmp){
//					xtmp=x,ytmp=om;
//					ans=min(ans,tmp);
//				}
			}
		}
		cout<<ans<<endl;
	}
	
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(cin>>c>>t;t--;)solve();
	return 0;
}
