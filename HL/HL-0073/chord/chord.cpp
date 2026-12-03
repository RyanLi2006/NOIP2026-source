#include <bits/stdc++.h>
using namespace std;
/*
由于特殊性质的提示
不妨做出如下假设
只需要遍历x到|a-b| 就可以判断最小值
*/

using LL=long long;
LL gcd(LL a,LL b){
    while(b>0){
        LL temp=a%b;
        a=b;
        b=temp;
    }
    return a;
}
LL lcm(LL a,LL b){
	return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t; cin>>c>>t;
    while(t--){
        LL a,b;
        cin>>a>>b;
        LL d=abs(a-b);
        LL res=lcm(a,b);
        while(d--){
        	a++; b++;
        	res=min(res,lcm(a,b));
		}
		cout<<res<<endl;
    }
    return 0;
}
