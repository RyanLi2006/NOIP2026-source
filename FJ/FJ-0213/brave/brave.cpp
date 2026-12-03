//°¥£¬Õâ¸öT 1e5ÊÇhyw
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=2005;
const int mx=1e8+5;

int id,T;
int n,q;
int a[maxn],x[maxn];
int mp[mx],mi,nmp[mx];
int pos;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		mi=1e18;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mi=min(mi,x[i]);
		}
		for(int i=0;i<=n;i++){
			mp[x[i]-mi]=a[i];
			nmp[x[i]-mi]=a[i];
		}
		while(q--){
			pos=1;
			int b,y,r;
			cin>>b>>y>>r;
			y-=mi;
			for(int i=0;i<mx;i++){
				mp[i]=nmp[i];
			}
			while(r){
				y+=pos;
				r--;
				if(y<0){
					break;
				}
				if(mp[y]!=0){
					if(mp[y]<=b){
						b+=mp[y];
						mp[y]=0;
					}else{
						pos=-pos;
						y+=pos;
						r--;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
