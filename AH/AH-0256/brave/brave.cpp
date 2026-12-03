#include<bits/stdc++.h>
using namespace std;
const int MAXN=6e5+10;
struct mon{
	long long li,id;
	int defeat=0;
}m[MAXN];

long long n,q;
void lu(long long b,long long y,long long r,long long xiang){
	while(1){
		long long goal=0;
		if(xiang==0){
			if(m[1].id>y) goal=1;
			else if(m[n].id<y){
				 cout<<b<<" ";
				 return;
			}else{
				for(long long i=goal+1;i<=n;i++){
					if(m[i].id>y&&m[i].defeat==0){
						goal=i;
						break;
					}
				}
			}
			
		}
		else if(xiang==1){
			if(m[1].id>y){
				cout<<b<<" ";
				return;
			}else if(m[n].id<y) goal=n;
			
			else{
				for(long long i=goal-1;i>=1;i--){
					if(m[i].id<y&&m[i].defeat==0){
						goal=i;
						break;
					}
				}
			}
			
		}
		r=r-abs(m[goal].id-y);		
		if(r<0){
			 cout<<b<<" "<<endl;
			 return;
		}
		
		y=m[goal].id;
					
		if(m[goal].li<=b){
			b+=m[goal].li;
			m[goal].defeat=1;
		}else if(m[goal].li>b){
			 xiang=1-xiang;
		}
		
		if(r==0){
			cout<<b<<endl;
			return;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>m[i].li;
		for(long long i=1;i<=n;i++) cin>>m[i].id;
		
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			lu(b,y,r,0);
		}
		cout<<endl;
		
	}
	return 0;
}
