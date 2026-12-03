#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+100;
int t,c,n,q;
struct node{
	ll a,x;
}m[N];
int xx[2];
bool cmp(node x,node y){
	return x.x<y.x;
}
int fi(int y){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(m[mid].x>y) r=mid;
		else l=mid+1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>m[i].a;
		for(int i=1;i<=n;i++) cin>>m[i].x;
		//sort(m+1,m+n+1,cmp);
		for(int i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			int z=0,flag=0;
			if(y>m[n].x){
				cout<<b;
				if(i!=q) cout<<" ";
				continue;
			}
			xx[0]=fi(y);
			xx[1]=xx[0]-1;
			while(1){
				if(xx[z]==0 || xx[z]==n+1){
					cout<<b;
					break;
				}
				if(z==0) r-=m[xx[z]].x-y;
				else r-=y-m[xx[z]].x;
				if(r<0){
					cout<<b;
					break;
				}
				else{
					y=m[xx[z]].x;
					if(b>=m[xx[z]].a){
						flag=0;
						b+=m[xx[z]].a;
						if(z==0) xx[z]++;
						else xx[z]--;
					}
					else{
						if(flag){
							cout<<b;
							break;
						}
						z^=1;	
						flag=1;
					}
				}
			}
			if(i!=q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
