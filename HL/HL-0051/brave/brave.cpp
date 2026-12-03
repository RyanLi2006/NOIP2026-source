#include<bits/stdc++.h>
using namespace std;
long long b,r,y,n,pos;
long long a[10001],x[10001];
void dfs( int flag, int x1, int x2){
	if(flag == 1){
		for(int i = x1; i<=n;i++){
			if(b>=a[i]&&r-abs(x[i]+y)>=0){
				b+=a[i];
				r -= x[i] - y;
				y = x[i];
			}else{
				if(r-abs(x[i]+y)<0){
					flag = 0;
					break;
				}
				flag = i;
				break;
			}
		}if(flag == 0){
			return ;
		}
		if(flag != 1){
			dfs( -1, flag, x2);
		}
	}else{
		for(int i = x2; i<pos; i++){
			if(b>=a[i]&&r-abs(x[i]+y)>=0){
				b+=a[i];
				r -= x[i] - y;
				y = x[i];
			}else{
				if(r-abs(x[i]+y)<0){
					flag = 0;
					break;
				}
				flag = i;
				break;
			}
		}
		if(flag == 0){
			return ;
		}if(flag != -1){
			dfs( 1, x1, flag);
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w", stdout);
	int c, T;
	cin>>c>>T;
	while(T--){
		int n, q;
		cin>>n>>q;
		for(int i = 1; i<=n ;i++){
			cin>>a[i];
		}for(int i = 1; i<=n; i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>r>>y;
			pos = lower_bound(x+1,x+n+1, y) - x;
			dfs(y, 1, b);
			cout<<b<<"\n";
		}
	}
}
