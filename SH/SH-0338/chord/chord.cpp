#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
#define erfen(l,r) ll mid=(l+r)/2
void solve()
{
	ll a,b;cin>>a>>b;if(a>b)swap(a,b);
	//让a+x和b+x组成的和弦能间隔最短
	//情况1：整除
	if(b%a==0){cout<<b;}
	//情况2：相差大于小数——小数补全，成为倍数 
	else if(b-a>=a){
		//暴力拆解。b-a不会超过10^9，拆解到sqrt完全够了
		ll cha=b-a;
		ll ans=LLONG_MAX;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				ll ii=cha/i;
				//试验i和ii，让小的那个变成i或者ii 
				//(1)i
				if(i>a){
					//变成i以后，我们就可以试着更新ans
					ans=min(ans,b+i-a);
				} 
				//(2)ii
				if(ii>a){
					ans=min(ans,b+ii-a);
				}
			}
		}
		cout<<ans;
	} 
	//情况3：相差小于小数
	else{
		ll cha=b-a;
		ll ans=LLONG_MAX;
		//计算倍数
		ll beia=(a%cha==0?a/cha:a/cha+1);
		ll beib=(b%cha==0?b/cha:b/cha+1);
		//倍数的最小公倍数
		ll lcm=beia*beib/__gcd(beia,beib);
		cout<<cha*lcm;
	} 
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
