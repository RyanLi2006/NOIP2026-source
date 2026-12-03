#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll c,t,x,n,q,b,y,r,mx=-1e9,mn=1e9;
ll a[N];
queue<ll> qu;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mx=-1e9,mn=1e9;
		map<ll,ll> m;
        map<ll,bool> vis; 
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x;
			mx=max(mx,x);
			mn=min(mn,x);
			m[x]=a[i];
		}
		while(q--){
			cin>>b>>y>>r;
			r+=1;
			ll cm=1,flag=1;
			while(r--){
				if(b>=m[y] && vis[y]==0 && m[y]>0){
//					cout<<r<<" "<<y<<" "<<b<<endl;
					if(!flag) flag=1;
					vis[y]=1;
					qu.push(y);
					b+=m[y];
				}
				else if(m[y]>0){
					if(!flag){
						cout<<b<<" ";
						break;
					}
					flag=0;
					cm=-1;
				}
				y+=cm;
				if(y>mx){
					break;
				}
				if(y<mn){
					break;
				}
				if(qu.size()==n){
					break;
				} 
			}
			while(!qu.empty()){
				ll qq=qu.front();
				qu.pop();
				vis[qq]=0;
			}
			if(flag) cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
