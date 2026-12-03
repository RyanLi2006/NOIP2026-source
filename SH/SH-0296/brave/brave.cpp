#include<bits/stdc++.h>
using namespace std;
const int M = 5e5 + 5;
const int N = 6e5 + 5;

int c,t;
long long n,q;
long long cnt;
long long ans;
long long b,y,r;
long long bucket[N],bucket_negative[N];
bool vis[N],vis_negative[N];
int dir = 1;
struct enemy{
	long long a,x;
}e[N];

bool cmp(enemy a,enemy b){
	return a.x < b.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(vis,false,sizeof(vis));
		memset(vis_negative,false,sizeof(vis_negative));
		memset(bucket,0,sizeof(bucket));
		memset(bucket_negative,0,sizeof(bucket_negative));
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>e[i].a;
		}
		
		for(int i = 1;i <= n;i++){
			cin>>e[i].x;
			if(e[i].x >= 0){
				bucket[e[i].x] = e[i].a;
			}	
			else{
				bucket_negative[e[i].x * -1] = e[i].a;
			}
		}
		
//		sort(e + 1,e + 1 + n,cmp);
		
		while(q--){
			cnt = 0;
			ans = 0;
			cin>>b>>y>>r;
			
			while(r--){
				if(cnt == n){
					break;
				}
				y += dir;
				if(y >= 0){
					if(bucket[y] != 0){
						if(b >= bucket[y] && vis[y] == false){
							b += bucket[y];
							cnt++;
							vis[y] = true;
						}
						else{
							dir *= -1;
						}
					}					
				}
				else{
					long long y2 = y * -1;
					if(bucket_negative[y2] != 0){
						if(b >= bucket_negative[y2] && vis_negative[y2] == false){
							b += bucket_negative[y2];
							cnt++;
							vis_negative[y2] = true;
						}
						else{
							dir *= -1;
						}
					}					
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

