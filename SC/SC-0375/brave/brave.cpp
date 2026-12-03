#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
const ll N=112345,INF=0x3f3f3f3f3f3f3f3f;
ll a[N],pos[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	cin>>T>>T;
	while(T--){
		
	ll n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	pos[0]=-INF;
	pos[n+1]=INF;
	a[0]=0;
	a[n+1]=0;
	for(int i=1;i<=q;i++){
		ll b,y,t,l,r,opt=1;
		cin>>b>>y>>t;
		r =upper_bound(pos+1,pos+1+n,y)-pos;
		l=r-1;
		t-=pos[r]-y;
		while(t>=0&&(a[r]<=b||a[l]<=b)){
			if(opt){
				if(a[r]>b){
					t-=pos[r]-pos[l];
					opt^=1;
				}
				else{
					b+=a[r];
					t-=pos[r+1]-pos[r];
					r++;
				}
			}else{
				if(a[l]>b){
					t-=pos[r]-pos[l];
					opt^=1;
				}
				else{
					b+=a[l];
					t-=pos[l]-pos[l-1];
					l--;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	
			}	
	return 0;
}