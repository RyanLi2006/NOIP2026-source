#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
vector<int> ve;
set<vector<int>> s;
#define pb push_back
int a[1005];
const int mod=1e9+7;
int sum[1005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ve.clear();
		s.clear();
		ve.pb(0);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ve.pb(a[i]);
		}
		s.clear();
		queue<vector<int>> q;
		q.push(ve);
		while(!q.empty()){
			ve=q.front();
			q.pop();
			if(s.find(ve)!=s.end()) continue;
			s.insert(ve);
			vector<int> to;
			for(int l=1;l<=n;l++){
				for(int x=l;x<=n;x++){
					to=ve;
					for(int r=l;r<=n;r++){
						to[r]=x;
						if(!(r>=x&&x>=l)) continue;
						if(s.find(to)==s.end()){
							q.push(to);
							// for(int o=1;o<=n;o++){
							// 	cout<<ve[o]<<" ???";
							// }
							// cout<<endl;
						}
					}
				}
			}
		}
		for(vector<int> ve:s){
			int ss=0;
			for(int ys:ve) ss+=ys;
				sum[ss]++;
			// for(int i=1;i<=n;i++) cout<<ve[i]<<" ";
			// cout<<endl;
		}
		int ans=0;
		int ps=1;
		for(int i=0;i<=1000;i++){
			ans=(ans+1ll*ps*sum[i]%mod)%mod;
			ps=1ll*ps*p%mod;
			sum[i]=0;
		}
		cout<<ans<<"\n";
	}
	return 0;
}