#include<cstdio>
#include<vector>
#include<map>
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
typedef long long ll;
using namespace std;

const int mod=1e9+7;
const int N=10;
int c,T;
int n,q,p,F;
int a[N];
map<vector<int>,bool> mp;
ll ans=0;

ll q_pow(ll a,ll b){
	ll res=1;
	a%=mod;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

void dfs(vector<int> s){
	if(mp.count(s))return ;
	mp[s]=1;
	ll sum=0;
	rep(i,1,n){
		sum+=s[i];
	}
	/*print
	rep(i,1,n){
		printf("%d ",s[i]);		
	}
	putchar('\n');
	*/
	ans=(ans+q_pow(p,sum))%mod;
	++F;
	for(int i=1;i<=n;++i){
		rep(l,1,i){
			vector<int> b;
			b=s;
			for(int j=l;j<i;++j){
				b[j]=i;
			}
			rep(r,i,n){
				b[r]=i;
				dfs(b);
			}
		}
	} 
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		vector<int> O;
		O.push_back(0);
		mp.clear();
		ans=0,F=0;
		rep(i,1,n){
			scanf("%d",&a[i]);
			O.push_back(a[i]);
		}
		dfs(O);
		// 
//		printf("·½°¸:%d\n",F); 
		//
		printf("%lld\n",ans);
	}
	return 0;
}

