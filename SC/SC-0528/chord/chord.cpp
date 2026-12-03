#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,x,ans,cnt,v[31705];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);//a>=b
		//特判
		if(a == b){
			cout<<a<<'\n';
			continue;
		}
		cnt = 0;
		for(int i = 1;i*i<=a-b;i++){//枚举a-b的每一个因数
			if((a-b)%i==0){
				v[++cnt] = i;
				v[++cnt] = (a-b)/i;//如果是完全平方数会重复一个，但无伤大雅
			}
		}
		
		ans = a*b;
		for(int i = 1;i<=cnt;i++){
			ll ys = v[i];
			if(a%ys == 0){
				ans = min(ans,a*b/ys);//最小的使得a+x拥有因数ys的x
			}
			else{
				x = -a%ys+ys;//最小的使得a+x拥有因数ys的x
				ans = min(ans,(a+x)*(b+x)/ys);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}