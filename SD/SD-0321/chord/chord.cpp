#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
int C,T,a,b;
const int inf=0x3f3f3f3f3f3f3f3f;
pii pr[101000];
int tot,ans;
void dfs(int f,int s){
	if(s==tot+1){
		int x=((a+f-1)/f)*f-a;
		ans=min(ans,(a+x)*(b+x)/f);
		return;
	}
	int ml=1;
	for(int i=0;i<=pr[s].se;i++){
		dfs(f*ml,s+1),ml*=pr[s].fi;
	}
}
signed main(){
//	system("fc chord.out chord6.ans");return 0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int d=a-b;
		tot=0,ans=a*b;
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
				pr[++tot]={i,0};
				while(d%i==0&&d!=1){
					d/=i,pr[tot].se++;
				}
			}
		}
		if(d>1) pr[++tot]={d,1};
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
