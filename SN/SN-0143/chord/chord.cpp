// SN-0143 朱家锐 西安高新一中实验中学 
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ll a,b;
		cin>>a>>b;
		ll cha=abs(a-b);
		ll M=max(a,b);
		ll N=min(a,b);
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(cha==1){
			ll c=a*b;
			cout<<c<<endl;
			continue;
		}

			ll cnt=1;
			ll shu=cha;
			ll shu2=cha;
			while(shu<N){
				cnt++;
				shu2*=cnt;
				shu=shu2;
			}
			cout<<shu/cha*(M+shu-N)<<endl;
	}
	return 0;
}
