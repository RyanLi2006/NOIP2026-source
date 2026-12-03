#include<bits/stdc++.h>
#define ll long long
#define ldb long double
#define ull unsigned long long
#define eps 1e-7
const ll mod1=1e9+7;
const ll mod2=998244353;
const int maxn=1e5+10;
const int maxm=1e5+10;
using namespace std;
typedef pair<int,int> Pii;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
ll c,t,n,p,vis[7][7][7][7][7][7],a[105],b[105];
ll qp(ll a,ll b){
	ll res=1;
	for(;b;b>>=1){
		if(b&1)res=res*a%mod1;
		a=a*a%mod1;
	}
	return res;
}
struct st{
	ll x1,x2,x3,x4,x5,x6;
};
queue<st> q;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
//	srand(time(nullptr));
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		while(!q.empty())q.pop();
		for(int x1=0;x1<=6;x1++){
			for(int x2=0;x2<=6;x2++){
				for(int x3=0;x3<=6;x3++){
					for(int x4=0;x4<=6;x4++){
						for(int x5=0;x5<=6;x5++){
							for(int x6=0;x6<=6;x6++){
								vis[x1][x2][x3][x4][x5][x6]=0;
							}
						}
					}
				}
			}
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
		q.push({a[1],a[2],a[3],a[4],a[5],a[6]});
		while(!q.empty()){
			st now=q.front();
			q.pop();
			a[1]=now.x1,a[2]=now.x2,a[3]=now.x3,a[4]=now.x4,a[5]=now.x5,a[6]=now.x6;
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					for(int mid=l;mid<=r;mid++){
						for(int i=l;i<=r;i++){
							b[i]=a[i];
							a[i]=mid;
						}
						if(!vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]){
							vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
							q.push({a[1],a[2],a[3],a[4],a[5],a[6]});
						}
						for(int i=l;i<=r;i++){
							a[i]=b[i];
						}
					}
				}
			}
		}
		ll ans=0;
		for(int x1=0;x1<=6;x1++){
			for(int x2=0;x2<=6;x2++){
				for(int x3=0;x3<=6;x3++){
					for(int x4=0;x4<=6;x4++){
						for(int x5=0;x5<=6;x5++){
							for(int x6=0;x6<=6;x6++){
								if(!vis[x1][x2][x3][x4][x5][x6])continue;
								ll s=0;
								if(n>=1)s+=x1;
								if(n>=2)s+=x2;
								if(n>=3)s+=x3;
								if(n>=4)s+=x4;
								if(n>=5)s+=x5;
								if(n>=6)s+=x6;
								ans+=qp(p,s);
								ans%=mod1;
							}
						}
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}































