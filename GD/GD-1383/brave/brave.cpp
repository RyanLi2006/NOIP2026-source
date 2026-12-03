#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5;
int c,t,n,q;
pair<int,int>s[N];
map<int,int>mp1,mp2;
int need[N],sum[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>s[i].first;
			for(int i=1;i<=n;i++)cin>>s[i].second;
			
			fill(need+1,need+1+n,0);
			fill(sum+1,sum+1+n,0);
			for(int i=1;i<=n;i++){
				if(s[i].first<=sum[i-1])need[i]=need[i-1];
				else need[i]=s[i].first;
				sum[i]=sum[i-1]+s[i].first;
			}
			
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int p=(long long)(lower_bound(need+1,need+1+n,b)-need);
				b+=sum[p];
				cout<<b<<' ';
			}
			
			cout<<'\n';
		}
	}
	else{
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>s[i].first;
			for(int i=1;i<=n;i++)cin>>s[i].second;
			
			while(q--){
				vector<bool>vis(n+100);
				mp1.clear();
				mp2.clear();
				
				int b,y,r;
				cin>>b>>y>>r;
				
				int x=0;
				for(int i=1;i<=n;i++)
				if(s[i].second<y)x=i;
				else break;
				x++;
				
				bool flag=1;
				while(r>0){
					if(flag){
						if(y>=s[n].second)break;
						for(;x<=n&&r>0;x++){
							if(s[x].second-y<=r){
								bool flagg=false;
								if(vis[x]==0)flagg=true;
								if(mp1[x]==b)r=0;
								else mp1[x]=b;
								if(s[x].first<=b){
									r-=s[x].second-y;
									y=s[x].second;
									if(flagg)
									b+=s[x].first;
									vis[x]=1;
								}else{
									r-=s[x].second-y;
									y=s[x].second;
									flag=0;
									x--;
									break;
								}
								
							}else r=0;
						}
					}else{
						if(y<=s[1].second)break;
						for(;x>=1&&r>0;x--){
							if(y-s[x].second<=r){
								bool flagg=false;
								if(vis[x]==0)flagg=true;
								if(mp2[x]==b)r=0;
								else mp2[x]=b;
								if(s[x].first<=b){
									r-=y-s[x].second;
									y=s[x].second;
									if(flagg)
									b+=s[x].first;
									vis[x]=1;
								}else{
									r-=y-s[x].second;
									y=s[x].second;
									flag=1;
									x++;
									break;
								}
							}else r=0;
						}
					}
				}
				
				cout<<b<<' ';
			}
			
			cout<<'\n';
		}
	}
	
	return 0;
}
