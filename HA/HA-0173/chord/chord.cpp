#include <iostream>
#include <algorithm>
#define mian main
/*>-<*/
//就是这样,Sadbeeqwq. 
#define maxn 2000006
#define lc (now*2)
#define rc (now*2+1)
#define mid ((l+r)/2) 
#define inf 9223372036854775807

using namespace std;

typedef long long ll;

ll c,t,n,m,ans=inf,mod,divw,n1,m1;

int subs[maxn];

ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}

ll idk(ll a,ll b){
	return a*b/gcd(a,b);
}

int mian(){
	cin.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int o=0;o<t;o++){
		for(int i=0;i<maxn;i++) subs[i]=0;
		ans=inf;
		cin>>n>>m;
		if(n>m) swap(n,m);
		if(m%n==0) {
			cout<<m<<'\n';
			continue;
		}
		//貌似可以整除时往上加一定更差... 
		//9:49救命 
		ans=min(ans,idk(n,m));
		divw=m-n;
		for(int i=1;i*i<=divw;i++){
			if(divw%i==0) subs[i]++;
		}
		if(c<=9 || (c>=13 && c<=15) || c>=19){
 			for(int i=1;i<=divw;i++){
				if(divw%i==0){
					n1=(n-1)/i+1;
					m1=(m-1)/i+1;
					n1*=i;
					m1*=i;
					ans=min(ans,idk(n1,m1));
				}
			}
		}
		if(c>=10 && c<=12){
			ans=min(ans,idk(n,m));
		}
		if(c>=16 && c<=18){
			int i=divw;
			n1=(n-1)/i+1;
			m1=(m-1)/i+1;
			n1*=i;
			m1*=i;
			ans=min(ans,idk(n1,m1));
		}
		cout<<ans<<'\n';
		//呜呜不会啊┭┮﹏┭┮ 
	}
	return 0;
}
//192.168.61.119
/*
嗯嘛退役了
就这样了吗...
结果t1也没切出来... 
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

*/
