#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define rep(x,y,z) for(int x=y;x<=z;x++)
#define rrep(x,y,z) for(int x=z;x>=y;x--)
#define qwq(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
#define pushf push_front
#define pushb push_back
#define fi first
#define se second
const ll mod=10^9+7;

ll kasumi(ll k,ll v){
	ll res=1;
	for(;v;v>>=1)res=res*(v&1?k:1)%mod,k=k*k%mod;
	return res;
}

//freopen
//XYMAPLE AK IMO
//xiaoxiaozhang_123 AK NOIP
//should I AFO in Grade 9?
//I lost the confidence to my future......
//pardon me,PLEASE
//where should I stop? 

int main(){
	qwq("bomb");
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		srand((n<<c)^kasumi(c+t+n,p));
		rep(i,1,n){
			printf("%lld\n",rand()%mod);
			srand(pow(rand()%114514,rand()%1145));
		}
	}
}
