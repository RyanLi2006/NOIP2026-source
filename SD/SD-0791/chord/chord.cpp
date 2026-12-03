#include <bits/stdc++.h>
#define int long long
void solve(){
    int a,b;
    std::cin>>a>>b;
    if(a>b){
    	std::swap(a,b);
	}
    int c=b-a;
    if(c==0){
    	std::cout<<a<<'\n';
    	return;
	}
    int ans=1e18;
	for(int i=1;i<=sqrt(c)+1;i++){
		if(c%i!=0)continue;
		int qwq1=i;
		int p1=a/qwq1;
		if(p1*qwq1<a)p1++;
		int apie=p1*qwq1,bpie=b+(p1*qwq1-a);
		ans=std::min(ans,apie/std::__gcd(apie,bpie)*bpie);
	}
	for(int i=1;i<=sqrt(c)+1;i++){
		if(c%i!=0)continue;
		int qwq1=c/i;
		int p1=a/qwq1;
		if(p1*qwq1<a)p1++;
		int apie=p1*qwq1,bpie=b+(p1*qwq1-a);
		ans=std::min(ans,apie/std::__gcd(apie,bpie)*bpie);
	}
	std::cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,T;
    std::cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
//chord
//最小化lcm(a+x,b+x)
//考虑(a+x)*(b+x)/std::gcd(a+x,b+x)这个式子
//我们先考虑钦定一个gcd求min
//即为求最小的x使得gcd(a+x,b+x)=k
//我们不妨考虑a,b的差
//如果差值mod k!=0 不能实现
//后面就不难了 枚举所有c=b-a的因数
//考虑check
//9:04 pass样例1 注意特判 pass 2 3 4 5 6
//期望得分100 注意挂分的可能性 
 
 
