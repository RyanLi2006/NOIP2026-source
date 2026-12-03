#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
vector<int>fac;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		int det=abs(a-b),A,B,ans=0x3f3f3f3f3f3f3f3f;
		if(a==b) ans=a;
		for(int i=1;i<=sqrt(abs(a-b));i++){
			if(det%i==0){
				if(a%i) A=a+i-(a%i);
				else A=a;
				if(b%i) B=b+i-(b%i);
				else B=b;
				ans=min(ans,A*B/i);
				//cout<<A<<" "<<B<<" "<<i<<endl;
				
				int j=det/i;
				if(a%j) A=a+j-(a%j);
				else A=a;
				if(b%j) B=b+j-(b%j);
				else B=b;
				ans=min(ans,A*B/j);
				//cout<<A<<" "<<B<<" "<<j<<endl;
			}
		}
		cout<<ans<<endl;
	} 
	return 0;
}
//big#Surprise@26
