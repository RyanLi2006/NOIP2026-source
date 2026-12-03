#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
#define ll long long
ll w[N],dx[N];

int n,q;
ll sx,sw,st;
void sl(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>w[i];
	for(int i=1;i<=n;i++)cin>>dx[i];
	for(int i=1;i<=q;i++){
		cin>>sw>>sx>>st;
		int ok=0;
		int r=upper_bound(dx+1,dx+n+1,sx)-dx;
		int l=r-1;
		if(r==n+1){
		cout<<sw<<" ";
			continue;
		}
		while(st>0){
			if(w[l]>sw&&sw<w[r])break;
			if(ok==0){
				if(r==n+1)break;
				if(st>=dx[r]-sx){
					if(w[r]>sw){
						ok=1;
					}
					else sw+=w[r],r++;
				st-=(dx[r-1]-sx);
				sx=dx[r-1];
				}
				else break;
			}
			if(ok==1){
				if(l==0)break;
				if(st>=sx-dx[l]){
					if(w[l]>sw)ok=0;
					else sw+=w[l],l--;
				st-=(sx-dx[l+1]);
				sx=dx[l+1];
				}
				else break;
			}
		}
		cout<<sw<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		sl();
	}
	return 0;
}
