#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans=9e18;
int gcd(int a,int b){
	return (b==0?a:gcd(b,a%b));
}
void getans(int yin){
	if(a%yin==0)return ;
	int x=(a/yin+1)*yin-a;
	ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
}
void yinshu(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i!=0)continue;
		getans(i);
		if(i*i!=x)getans(x/i);
	}
}
signed main(void){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;ans=9e18;
		ans=min(ans,a*b/gcd(a,b));
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		int d=a-b;
		yinshu(d);
		cout<<ans<<endl;
	}
    return 0;
}
//my dearest friend,if you don't TLE or WA,I might get NOIP 2.