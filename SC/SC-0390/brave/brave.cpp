#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=5e5+5;
ll c,t;
ll n,q;
ll a[N],x[N];
ll att,v,tim;
ll mp[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mp[x[i]]=a[i];
		}
		for(int k=1;k<=q;k++){
			cin>>att>>v>>tim;
			int ss=0;
			for(int i=1;i<=tim;i++){
				if(ss==0){
					v++;
					if(mp[v]==0) continue;
					else{
						if(mp[v]<=att){
							att+=mp[v];
							mp[v]=0;
						}
						else
							ss=1;
					}
				}
				else{
					v--;
					if(mp[v]==0) continue;
					else{
						if(mp[v]<=att){
							att+=mp[v];
							mp[v]=0;
						}
						else
							ss=0;
					}
				}
			}
			cout<<att<<" ";
		}
		cout<<'\n';
	}
	
	return 0;
}