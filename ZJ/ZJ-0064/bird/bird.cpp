#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,p,x;
ll ans;
const ll P=1e9+7;
vector<int> a;
set<vector<int> > s;
queue<vector<int> > q;
ll qpw(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) (res*=a)%=P;
		(a*=a)%=P;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		a.clear();
		a.push_back(0);
		for(int i=1;i<=n;i++){
			scanf("%d",&x);
			a.push_back(x);
		}
		s.clear();
		ans=0;
		q.push(a);
		while(!q.empty()){
			a=q.front();
			q.pop();
			if(s.find(a)!=s.end()) continue;
			s.insert(a);
			for(int i=1;i<=n;i++)
				for(int l=1;l<=i;l++)
					for(int r=i;r<=n;r++){
						vector<int> b=a;
						for(int j=l;j<=r;j++) b[j]=i;
						q.push(b);
					}
		}
		for(auto a:s){
			int sum=0;
			for(int x:a) sum+=x;
			(ans+=qpw(p,sum))%=P;
		}
		printf("%lld\n",ans);
	}
}
