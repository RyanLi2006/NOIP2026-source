#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans;
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b||max(a,b)%min(a,b)==0){cout<<max(a,b)<<"\n";continue;}
		if(a>b) swap(a,b);
		if(b-a==1){cout<<a*b<<"\n";continue;}
		int dt=b-a;
		if(dt>=a){
			int l=-1;
			for(int i=0;i<=(dt-a);i++){
				if(dt%(a+i)==0){l=i;break;}
			}
			if(l==-1) ans=dt*2;
			else a=a+l,b=b+l,ans=a/__gcd(a,b)*b;
		}
		else{
			int k=a/dt;
			if(a%dt!=0) k++;
			a=k*dt,b=(k+1)*dt;
			ans=a/__gcd(a,b)*b;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//期望得分：90 pts
//实际得分：？？？