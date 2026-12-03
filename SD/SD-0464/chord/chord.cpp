#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int inf=1e18+10;
int c,t;
int z[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b,cnt=0,ans=inf;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int x=a-b;
		if(x==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				z[++cnt]=i;
			}
		}
		for(int i=1;i<=cnt;i++){
			int now1=z[i],now2=x/z[i];
			int ca1=a/now1+(a%now1!=0);
			int cb1=b/now1+(b%now1!=0);
			int ca2=a/now2+(a%now2!=0);
			int cb2=b/now2+(b%now2!=0);
			int tmp1=ca1*cb1*now1;
			int tmp2=ca2*cb2*now2;
			ans=min(ans,tmp1);
			ans=min(ans,tmp2); 
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
