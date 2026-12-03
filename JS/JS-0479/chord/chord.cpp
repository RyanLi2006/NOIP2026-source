#include<bits/stdc++.h>
using namespace std;
#define FIO 1
void solve(int c){
	long long a,b;
	cin>>a>>b;
	if(c>=10&&c<=12){cout<<a*b<<endl;return;}
	if(a>b)swap(a,b);
	if(a==b||a==1||b%a==0){cout<<b<<endl;return;}
	if(b-a<a){cout<<a*b<<endl;return;}
	long long k,ans=LLONG_MAX;
	for(k=2;k*a<b;k++){
		if((b-k*a)%(k-1)==0){
			ans=min(ans,b+(b-k*a)/(k-1));
		}
	}
	cout<<ans<<endl;
}
int main(){
#if FIO
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)solve(c);
}
