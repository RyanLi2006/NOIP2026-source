#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1008,mod=1e9+7;
int n,p,a[N];
ll ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	//if(c==0||c==1){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++)cin>>a[i];
			ans=0;
			if(n==1){
				ans=pow(p,a[1])+p;
				cout<<ans%mod<<"\n";
			}else if(n==2){
				vector<pair<int,int> > s;
				s.push_back({a[1],a[2]});
				s.push_back({a[1],1}); s.push_back({a[1],2});
				s.push_back({1,a[2]}); s.push_back({2,a[2]});
				s.push_back({1,1}); s.push_back({2,2});
				sort(s.begin(),s.end());
				pair<int,int> lst=s[0];
				int sum=lst.first+lst.second;
				int pp=pow(p,sum);
				ans+=pp;
				ans%=mod;
				for(int i=1;i<s.size();i++){
					pair<int,int> cur=s[i];
					if(lst.first!=cur.first||lst.second!=cur.second){
						sum=cur.first+cur.second;
						int pp=pow(p,sum);
						ans+=pp;
						ans%=mod;
						lst=cur;
					}
				}
				cout<<ans<<"\n";
			}else if(n==3){
				
			}
		}
	//}
	return 0;
}
