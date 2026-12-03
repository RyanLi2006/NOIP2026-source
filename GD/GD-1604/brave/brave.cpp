#include<bits/stdc++.h>

using namespace std;
#define int long long 
const int N = 5e5+10;
int a[N],x[N],lst[N],nxt[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i = 1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			lst[1] = -1;
			nxt[n] = -1;
			for(int i = 2;i<=n-1;i++){
				lst[i] = i-1;
				nxt[i] = i+1;
			}
			nxt[1] = 2;
			lst[n] = n-1;
			int l = 1,rr = n,ans = n+1;
			x[ans] = 1e9;
			while(l<=rr){
				int mid = (l+rr)/2;
				if(x[mid]<y){
					l = mid+1; 
				}
				else{
					ans = mid;
					rr = mid-1;
				}
			}
			int dir = 1;
			int maxn = b;
			
			for(int tim = 1;tim<=r;tim++){
				y+=dir;
				if(y==x[ans]){
					if(b<a[ans]){
						dir = -1*dir;
						if(dir==-1) ans = lst[ans];
						else ans = nxt[ans];
					}
					else {
						dir = 1*dir;
						b+=a[ans];
						maxn = max(maxn,b);
						nxt[lst[ans]] = nxt[ans];
						lst[nxt[ans]] = lst[ans];
						if(dir==1) ans = nxt[ans];
						else ans = lst[ans];
					}
				}
			}
			cout<<maxn<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
