#include<bits/stdc++.h>
#define int long long
#define PLL pair<int,int>
#define endl '\n'
using namespace std;
int kkll,a,b,ans,awa;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>awa>>kkll;
	while(kkll--){
		ans=1e18;
		cin>>a>>b;
		if(a>b) swap(a,b); 
		int c=b-a;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int x=i,y=c/i,op1,op2;
				op1=a/x,op2=b/x;
				if(a%x!=0) op1++;
				if(b%x!=0) op2++;
				ans=min(ans,(op1*op2)*x);
				op1=a/y,op2=b/y;
				if(a%y!=0) op1++;
				if(b%y!=0) op2++;
				ans=min(ans,(op1*op2)*y);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
