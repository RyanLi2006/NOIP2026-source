#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,s,ans,d;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		s=a-b;
		d=s;
		if(s==1){ans=a*b;cout<<ans<<'\n';continue;}
		if(a==b){cout<<a<<'\n';continue;}
		if(a%b==0){cout<<a<<'\n';continue;}
		/*int t=0,ans=LONG_LONG_MAX,i=2;
		while(s!=1){
			if(s%i==0){
				t++;
				s/=i;
				if(ss>=b&&(ss+d)>=a){
					ans=min(ans,ss+d);
					cout<<ans<<'\n';
				}
			}
			else{
				t=0;
				i++;
			}
		}*/
		bool f=1;
		for(int i=b;i<=s;i++){
			if(s%i==0){
				cout<<i+s<<'\n';
				f=0;
				break;
			}
		}
		int aa=a,bb=b;
		if(f){
			while(aa%bb!=0){
				bb=aa-bb;
				aa=bb;
			}
			ans=a*b/bb;
			cout<<ans<<'\n';
		}
	}
	return 0;
}
