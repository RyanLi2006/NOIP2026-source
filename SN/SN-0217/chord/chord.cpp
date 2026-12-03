//张爱熙 SN-0217 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T){
		T--;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int ans=a/__gcd(a,b)*b;
		int c=a-b;
		for(int i=1,x,b1;i*i<=c;i++){
			if(c%i!=0) continue;
			int k=i;
			if(k>=b){
				x=k-b;
				ans=min(ans,a+x);
				break;
			}
			else {
				b1=((b+k-1)/k)*k;
				x=b1-b;
				ans=min(ans,(a+x)/k*b1);
			}
			k=c/i;
			if(k>=b){
				x=k-b;
				ans=min(ans,a+x);
			}
			else {
				b1=((b+k-1)/k)*k;
				x=b1-b;
				ans=min(ans,(a+x)/k*b1);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
