#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t;
int n,q;
int atk[500005],pos[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>atk[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		pos[n+1]=LONG_LONG_MAX;
		while(q--){
			int b,y,r;cin>>b>>y>>r;
			int dir=1;
			int right=lower_bound(pos+1,pos+n+1,y)-pos,left=right-1;
			
			while(r){
				if(dir==1){
					if(right>n){
						r=-1;
						break;
					}
					r-=pos[right]-y;
					y=pos[right];
					if(r<0)break;
					if(atk[right]>b)dir=0;
					else b+=atk[right],right++;
				}
				else{
					if(left<1){
						r=-1;
						break;
					}
					r-=y-pos[left];
					y=pos[left];
					if(r<0)break;
					if(atk[left]>b)dir=1;
					else b+=atk[left],left--;
				}
				if(atk[left]>b&&atk[right]>b)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
