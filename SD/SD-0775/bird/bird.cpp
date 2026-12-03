#include<bits/stdc++.h>
#define fir first
#define sec second
#define pii pair<int,int>
#define pll pair<long long,long long>
using namespace std;
const long long maxn=6e5+7,V=1e9+7,inf=1e18+7,mod=1e9+7;
long long n,p,a[maxn],bo[30][30],ans;
long long pp(long long x,long long b){
	long long res=1,tmp=x;
	while(b){
		if(b&1){
			res*=tmp;
			res%=mod;
		}
		b>>=1;
		tmp*=tmp;
		tmp%=mod;
	}
	return res;
}
vector<vector<pii> > f[30][30]; 
map<vector<pii>,int> mp;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	long long c,T;
	cin>>c>>T;
	while(T--){
		ans=0;
		mp.clear();
		for(int i=0;i<=20;i++){
			for(int j=0;j<=20;j++){
				f[i][j].clear();
				bo[i][j]=0;
			}
		}
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=11){
			for(int i=0;i<=n;i++){
				vector<pii> tmp;
				tmp.clear();
				if(i==0){
					tmp.push_back({a[1],1});
					if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
					f[1][i].push_back(tmp);
				}
				else{
					tmp.push_back({i,0});
					if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
					f[1][i].push_back(tmp);
				}
			}
			for(int i=0;i<=n;i++){
				vector<pii> tmp;
				tmp.clear();
				if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
				f[0][i].push_back(tmp);
			}
			for(int i=2;i<=n;i++){
				for(int j=0;j<=n;j++){
					//·Å a[i]
					vector<pii> tmp;
					tmp.clear();
					if(j<i||(a[i]==j)){
						for(auto k:f[i-1][j]){
							tmp=k;
							tmp.push_back({a[i],1});
							if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
							f[i][j].push_back(tmp);
						}
					}
					if(j==0){
						continue;
					}
					if(j>=i){
						for(int jj=0;jj<=j;jj++){
							for(auto k:f[i-1][jj]){
								tmp=k;
								tmp.push_back({j,0});
								if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
								f[i][j].push_back(tmp);
							}
						}
						for(int jj=1;jj<j;jj++){
							for(auto k:f[i-1][j]){
								tmp=k;
								tmp.push_back({jj,0});
								int plg=0;
								for(int pp=0;pp<i-1;pp++){
									if((k[pp].fir>jj&&k[pp].fir>=i&&jj<=pp+1&&k[pp].sec==0)||(k[pp].fir!=jj&&k[pp].sec==1&&(jj<=pp+1))){
										plg=1;
										break;
									}
								}
								if(plg){
									continue;
								}
								if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
								f[i][j].push_back(tmp);
							}
						}
					}
					else{
						//·Å j 
						for(int jj=1;jj<=j;jj++){
							for(auto k:f[i-1][jj]){
								tmp=k;
								tmp.push_back({j,0});
								if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
								f[i][j].push_back(tmp);
							}
						}
						//·Å <j 
						for(int jj=1;jj<j;jj++){
							for(auto k:f[i-1][j]){
								tmp=k;
								tmp.push_back({jj,0});
								int plg=0;
								for(int pp=0;pp<i-1;pp++){
									if((k[pp].fir>=i&&jj<=pp+1&&k[pp].sec==0&&k[pp].fir>jj)||(k[pp].fir!=jj&&k[pp].sec==1&&(jj<=pp+1))){
										plg=1;
										break;
									}
								}
								if(plg){
									continue;
								}
								if(mp.find(tmp)!=mp.end()){
						continue;
					}
					else{
						mp[tmp]=1;
					}
								f[i][j].push_back(tmp);
							}
						}
					}
				}
			}
			vector<vector<int> > now;
			now.clear();
			for(int i=0;i<=n;i++){
				for(auto j:f[n][i]){
					vector<int> tmp;
					tmp.clear();
					for(auto k:j){
						tmp.push_back(k.fir);
					}
					now.push_back(tmp);
				}
			}
			sort(now.begin(),now.end());
			int id=unique(now.begin(),now.end())-now.begin();
			for(int i=0;i<id;i++){
				long long S=0;
				if(now[i].empty()){
					continue;
				}
//				cout<<"B";
				for(auto j:now[i]){
					S+=j;
//					cout<<j<<' ';
				}
//				cout<<'\n';
				ans+=pp(p,S);
				ans%=mod;
			}
			cout<<ans<<'\n';
		}
		else{
			
		}
	}
	return 0;
}
