#include<bits/stdc++.h>
#define endl '\n'
#define ll long long
#define up(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
const int MAXN=1e9+1;
ll C,T,n,a,b,c,d,cnt,minn=MAXN,xx;
ll gcd(ll x,ll y){
	return y==0?x:gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(C>=16&&C<=18){
			cout<<2*(a-b)<<endl;
			continue;
		}
		if(C>=10&&C<=12){
			cout<<a*b<<endl;
			continue;
		}
		c=a/b;
		while(c>1){
			d=a-c*b;
			if(d%(c-1)==0&&(a-b)%(c-1)==0){
				cout<<(a-b)*c/(c-1)<<endl;
				break;
			}
			c--;
		}
		d=a-b;
		if(c==1){
			if(C<=9){
				for(int x=0;x<=a*b;x++){
					ll g=(a+x)*(b+x)/gcd(a+x,b+x);
					if(g<minn) minn=g,xx=x;
				}
				cout<<minn<<endl;
			}else cout<<a*b/gcd(a,b)<<endl;
		}
	}
	return 0;
}
/*
13 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/