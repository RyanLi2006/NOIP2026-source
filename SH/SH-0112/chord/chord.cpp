#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lll __int128

const int N=32768;
const ll INF=0x3f3f3f3f3f3f3f3fll;

bool v[N];
int pri[N/2],tp=0;

void init(){
	for(int i=2;i<N;i++){
		if(!v[i]){
			pri[++tp]=i;
		}
		for(int j=1;j<=tp&&pri[j]*i<N;j++){
			v[pri[j]*i]=1;
			if(i%pri[j]==0)break;
		}
	}
}

ll p[30],c[30],m;

ll a,b;
ll ans;

void dfs(int i,ll cur){
	if(i>m){
		ll da=a/cur,db=b/cur;
		if(da*cur<a)da++;
		if(db*cur<b)db++;
		ans=min(ans,da*db*cur);
		return;
	}
	dfs(i+1,cur);
	for(int j=1;j<=c[i];j++){
		cur*=p[i];
		dfs(i+1,cur);
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(0);
	
	init();
	int _,T;cin>>_>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll d=a-b;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}if(d==1){
			cout<<(a*b)<<'\n';
			continue;
		}
		
		m=0;
		ans=INF;
		for(int i=1;d!=1;){
			if(pri[i]*pri[i]>d){
				p[++m]=d;
				c[m]=1;
				break;
			}
			if(d%pri[i]!=0){
				i++;continue;
			}
			d/=pri[i];
			if(p[m]!=pri[i]){
				p[++m]=pri[i];
				c[m]=0;
			}
			c[m]++;
		}
		
		dfs(1,1);
		
		cout<<ans<<'\n';
	}
	
	cout<<flush;
	return 0;
}

