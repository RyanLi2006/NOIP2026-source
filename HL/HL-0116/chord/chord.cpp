#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	ll x,y,temp;
	while(t--){
		cin>>x>>y;
		if(x<y){
			temp=y;
			y=x;
			x=temp;
		}
		ll n=0,ans=0;
		int w=0;
		int zyz=0;
		ll xx=x;
		ll yy=y;
		while(xx%10==0 && yy%10==0){
			xx/=10;
			yy/=10;
			zyz++;
		}
		if(x%y==0){
			ans=x;
			w=1;
		}
		if(x==y){
			ans=x;
			w=1;
		}
		if(x-y==1){
			ans=x*y;
			w=1;
		}
		int k=0;
		if(w==0){
			for(int i=1;i<=(x%y);i++){
				if((x+i)%(y+i)==0){
					k=1;
					ans=x+i;
				}
			}
			if(k==0){
				if(x>=2*y){
					n=x-y-y;
					if((x+n)%(y+n)==0){
						ans=x+n;
					}
					else{
						ans=x*y;
					}
				}
				else{
					ans=x*y;
				}
			}
		}
		if(w==0){
			ll chu=1,kk=0;
			if(zyz>0 && kk==0){
			    for(int i=1;i<=zyz;i++){
					chu=chu*10;
				}
				kk=1;
			}
			if(ans%chu==0){
				ans=ans/chu;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
