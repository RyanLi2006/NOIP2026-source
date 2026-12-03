#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int P=1e9+7;
int ot,t,n,k,a[5010],b[5010];
ll pw[110],s;
bool ok[200010],us[10];
void DFS(int u){
	if(u==n+1){
		int x=0,S=0;
		for(int i=1;i<=n;i++){
			x=x*(n+1)+(!a[i]?b[i]:a[i]);
			S+=(!a[i]?b[i]:a[i]);
		}
		if(ok[x]) return;
		int t=n;
		memset(us,0,sizeof(us));
		while(t--){
			for(int i=1;i<=n;i++){
				if(a[i]){
				bool ok=true;
				if(a[i]<i) for(int j=a[i];j<i;j++) ok&=us[j];
				else for(int j=a[i];j>i;j--) ok&=us[j];
				if(ok) us[i]=true;}
			}
		}
		for(int i=1;i<=n;i++) if(!us[i]&&a[i]) return;
		ok[x]=true;s+=pw[S];
		return;
	}
	for(int i=0;i<=n;i++){
		a[u]=i;
		DFS(u+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ot>>t;
	while(t--){
		memset(ok,0,sizeof(ok));
		cin>>n>>k;
		pw[0]=1;
		for(int i=1;i<=100;i++) pw[i]=pw[i-1]*k%P;
		for(int i=1;i<=n;i++) cin>>b[i];
		if(n>6){
			cout<<"№\n";//45points
			continue;
		}
		s=0;DFS(1);
		cout<<s<<"\n";
	}
 return 0;
}
//chu2 only 200-?AFO!!!
//I think others >325 like gmk.
//I am not good for counting.