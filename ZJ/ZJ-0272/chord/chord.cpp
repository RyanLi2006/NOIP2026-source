#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int sid,T;cin>>sid>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		int c=b-a,d;
		if(a<c){
			if(2*a>c)d=c-a,a+=d,b+=d;
			else{
				int x=1e18;
				for(int i=1;i<=c/i;i++)if(c%i==0){
					if(a<=i)x=min(x,i-a);
					if(a<=c/i)x=min(x,c/i-a);
				}
				d=x,a+=d,b+=d;c=a;
			}
		}else{
			if(a%c)d=c-a%c,a+=d,b+=d;
		}
		cout<<a*b/c<<"\n";
	}
	return 0;
}