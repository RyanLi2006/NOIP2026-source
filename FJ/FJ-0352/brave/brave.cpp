#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		long long a[n+1],k[q+1];
		int timer=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		unordered_set<long long> s;
		unordered_map<long long,long long>p;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			s.insert(x);
			p[x]=a[i];
		}	
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			unordered_set<long long> S(s.begin(),s.end());
		unordered_map<long long,long long>pp=p;
			int l=1,bian=0;
			while(r>=0){
				if(S.count(y)==1){
					bian++;
					if(b>=p[y]){
						b+=p[y];
						p[y]=0;
						S.erase(y);
						y+=l,r--;
					}else{
						l*=-1;
						y+=l;r--;
					}
				}else{
					y+=l;
					r--;
				}
				if(bian>2*n)break;
			}
			k[++timer]=b;
		}
		for(int i=1;i<=timer;i++){
			cout<<k[i];
			if(i!=timer)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
