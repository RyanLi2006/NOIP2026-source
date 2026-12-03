#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
struct Node{
	long long a,x;
	bool operator < (const Node &o) const{
		return x<o.x;
	}
}k[maxn];
multiset<int> mst;
map<int,int> mp;  
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>k[i].a;
		for(int i=1;i<=n;i++) cin>>k[i].x;
		for(int i=1;i<=n;i++){
			mp[k[i].x]=k[i].a;
		}
		while(q--){
			mst.clear();
			for(int i=1;i<=n;i++){
				mst.insert(k[i].x);
			}
			long long b,y,r;
			cin>>b>>y>>r;
			bool flag=1;
			while(r!=0){
				if(flag){
					auto s=lower_bound(mst.begin(),mst.end(),y);
					if(s==mst.end()) break;
					int j=*s;
					if(r-abs(y-j)>=0){
						r-=abs(y-j);
						y=j;
						if(mp[j]<=b){
							b+=mp[j];
							mst.erase(s);
						}else{
							flag=0;
						}
					}else break; 
				}else{
					auto s=lower_bound(mst.begin(),mst.end(),y);
					if(s==mst.begin()) break;
					int j=*(--s);
					if(r-abs(y-j)>=0){
						r-=abs(y-j);
						y=j;
						if(mp[j]<=b){
							b+=mp[j];
							mst.erase(s);
						}else{
							flag=1;
						}
					}else break; 
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

