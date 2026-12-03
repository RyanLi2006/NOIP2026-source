#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
int cm(ll a,ll b){
	if(b%a==0)return a;
	else return cm(b%a,a);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll s=0;
		if(a>b)swap(a,b);
		if(a==b||b%a==0){
			cout<<b<<"\n";
		}else if(b-a>a){
			ll bs=b/a,ans=1e9;
			for(int i=bs;i>=2;i--){
				if((b-i*a)>=(i-1)&&(b-i*a)%(i-1)==0){
					ans=min(ans,(b-i*a)/(i-1));
					if(ans==1&&s==0){
						s=1;
					}			
				}
			}
			cout<<b+ans<<"\n"; 
		}else{
			ll t=1;			
			while(a%10==0&&b%10==0){
				t++;
				a/=10;
				b/=10;
			}
			ll an=a*b; 
			if(b-a==1){
				for(int i=1;i<t;i++){
					an*=10;
				}
				cout<<an<<"\n";
				return 0;
			}
			an=1e9;			
			for(int i=1;i<=b-a;i++){
				an=min(an,((a+i)*(b+i))/cm(a+i,b+i));
			}

			for(int i=1;i<t;i++){
				an*=10;
			}
			cout<<an<<"\n";
		}
	}
	return 0;
}
