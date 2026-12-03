#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,sum,ans,m[100005],aa,bb,xx,f,ok;
vector<int> v[105];
void dfs(int x,long long s){
	
		//cout<<v.size();
	if(x==ok+f){
		if(s<bb){
			return;
		}
		ans=min(ans,aa+s-bb);
		//cout<<ans;
		return;
	}
	if(x==ok&&f){
		dfs(x+1,s*xx);
		dfs(x+1,s);
		return;
	}
	long long su=1;
	for(int i=0;i<=m[v[t][x]];i++){
		dfs(x+1,s*su);
		su*=v[t][x];
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		//v[t].push_back(1);
		//cout<<v[0];
		for(int i=0;i<100000;i++){
			m[i]=0;
		}
		cin>>a>>b;
		//cout<<1;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		sum=1;
		ans=a*b;
		long long x=abs(a-b);
		if(x>1&&a>x&&b>x){
			x=abs(a-b);
			if(a%x!=0){
				a=a-(a%x)+x;
			//cout<<x<<' ';
			}
			if(b%x!=0){
				b=b-(b%x)+x;
			}
			sum*=x;
			ans=min(a*b/sum,ans);
			a/=x;
			b/=x;
			//cout<<1;
		}
		else{
			aa=max(a,b);
			bb=min(a,b);
			for(int i=2;i<=sqrt(x);i++){
				int ff=0;
				while(x%i==0){
					m[i]++;
					x/=i;
					ff=1;
				}
				if(ff){
					v[t].push_back(i);
				}
				//	cout<<x<<' '<<i<<' '<<x%i<<' ';
				if(x==1){
					break;
				}
			}
			//cout<<x;
			f=0;
			if(x!=1){
				f=1;
				xx=x;
			}
			ok=v[t].size();
			//cout<<v[t].size();
			//for(int i=0;i<v.size();i++){
				//cout<<v[i];
				//cout<<0;
			//}
			//cout<<v.size();
			dfs(0,1);
		}
		cout<<ans<<'\n';
	}
} 
