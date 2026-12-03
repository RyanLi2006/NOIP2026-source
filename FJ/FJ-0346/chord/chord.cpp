#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll lrc(ll x,ll y){
	return x*y/(__gcd(x,y));
}
ll cf(ll n){
	if(n==1)return 10;
	return cf(n-1)*10;
}
ll solve(ll a,ll b){
	if(abs(a-b)==1){
		return lrc(a,b);
	}
	if(a==b){
		return a;
	}
	if(a>b){
		ll c=a;a=b;b=c;
	}
	ll x=lrc(a,b),y=lrc(a+abs(b-2*a),b+abs(b-2*a));
	return min(x,y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--){
		ll a,b;cin>>a>>b;
		ll minn=solve(a,b);
		ll cnt=0,num=b-a,op=0,ai=a,bi=b;
		while(num!=0&&num%10==0){
			op=1;
			cnt++;
			num/=10;
			ai/=10;
			bi/=10;
//			cout<<ai<<" "<<bi<<" "<<cnt<<"|"<<endl;
		}
		if(op==1){
			ll z=solve(ai+1,bi+1);
			z*=cf(cnt);
			cout<<min(minn,z)<<endl;
			continue;
		}
		cout<<minn<<endl;
	}
	return 0;
}


/*
哎，这我第一次也算是最后一次来NOIP了吧，上次CSP初赛差了一分没来……
然后集训的时候嘞，其实有点自暴自弃吧，我们期中考后集训，但我期中考考了全班倒一
后面想想反正都是玩就直接玩了两周
玩的倒是挺爽的，但是生活又要回到那烦闷的高考里了……

第一题实在不太会写，我数学不好。。下一题吧
还有3H，第二题碰了一点 
*/
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12 
9
10
10
18
999999999000000000
1200000 ？？1600000 



900000001 999999991
999999910 1099999900
1000000000 1099999990
10000
*/
