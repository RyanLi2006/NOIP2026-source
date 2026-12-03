#include<bits/stdc++.h>
using namespace std;
struct monster{
	int attack,locate;
}m[500005];
bool a[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i].attack;
		} 
		for(int i=1;i<=n;i++){
			cin>>m[i].locate;
		} 
		for(int l=1;l<=q;l++){
			int y;
			long long b,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				a[i]=1;
			}
			int next=1;
			for(int i=n;i>=1;i--){
				if(m[i].locate<y){
					next=i+1;
					break;
				}
			}	
			int cnt=n,now=y,v=1,defeat=0;
			while(cnt>=0&&r>=0){
				while(next>=1&&next<=n&&!a[next]){
					next+=v;
					continue;
				}
				int cost=(m[next].locate-now)*v;
				if(cost*1ll<=r){
					now=m[next].locate;
					r-=cost;
					if(b>=m[next].attack){
						b+=m[next].attack*1ll;
						a[next]=0;
						next+=v;
						cnt--;
						defeat=0;
					}
					else{
						v*=-1;
						next+=v;
						defeat++;
						if(defeat>=2)break;
					}
				}
				else{
					break;
				}
			}
			cout<<b<<" ";
		}
		for(int i=1;i<=n;i++){
			m[i].locate=m[i].attack=0;
		}
		cout<<endl;
	}
}
