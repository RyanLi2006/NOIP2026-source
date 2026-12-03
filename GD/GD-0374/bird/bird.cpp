#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5e3+50;
int n;
ll p;
int a[N];
string s;
ll sum,ans;
unordered_map<string,bool>mp; 
ll ppow[N*N];
struct node{
	string S;
	ll Sum;
};
queue<node>q;
inline void bfs(string S,ll Sum){
	mp[S]=1;
	q.push((node){S,Sum});
	while(!q.empty()){
		node qwq=q.front();
		q.pop();
		ans=(ans+ppow[qwq.Sum])%mod;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					string t=qwq.S;
					ll tsum=qwq.Sum;
					for(int j=l;j<=r;j++){
						t[j]=char(i+'0');
						tsum-=(qwq.S[j]-'0');
						tsum+=i;
					}
					if(mp.find(t)==mp.end()){
						mp[t]=1;
						q.push((node){t,tsum});
					}
				}
			}
		}
	}
}
void work(){
	sum=ans=0;
	s=" ";
	scanf("%d%lld",&n,&p);
	ppow[0]=1;
	for(int i=1;i<=n*n;i++)ppow[i]=(ppow[i-1]*p)%mod;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum+=a[i];
		s=s+char(a[i]+'0'); 
	}
	bfs(s,sum);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)work(); 
	return 0;
}

