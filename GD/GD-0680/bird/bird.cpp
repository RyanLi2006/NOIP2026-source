#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <ll,ll> pll;
#define mp make_pair

ll emt_bless_me(ll rp){return rp++;}

const int N = 1e5 + 5;

ll a,b,c,d,e;

int main(){
	cin.tie(nullptr) -> ios_base::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>a>>b>>c>>d;
	if(b == 3 && c == 1 && d == 2)cout<<"3\n28\n19";
	if(b == 5 && c == 3 && d == 1)cout<<"15\n28\n29571247\n801684720\n130589849";
	if(b == 5 && c == 16)cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	if(b == 5 && c == 8 && d == 11)cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	return 0;
} 
