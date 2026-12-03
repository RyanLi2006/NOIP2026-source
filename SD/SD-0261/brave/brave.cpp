#include<bits/stdc++.h>
using namespace std;
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define ll long long

const int N=5e5+5;
int ma[N],pos[N];

signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,q,p;cin>>n>>q;
		ll b,y,lim;
		For(i,1,n)cin>>ma[i];
		For(i,1,n)cin>>pos[i];

		while(q--){
			cin>>b>>y>>lim;
			if(y<pos[1]){
				For(i,1,n){
					if(b>=ma[i] && pos[i]-y<=lim)b+=ma[i];
					else break;
				}
				cout<<b<<' ';
				continue;
			}
			p=1;
			int l=lower_bound(pos+1,pos+n+1,y)-pos-1;
			int r=upper_bound(pos+1,pos+n+1,y)-pos;
			ll ti=0;
			while(true){
				if(l>=1 && r<=n){
					if(b<ma[l] && b<ma[r])break;
				}
				if(p>0){
					if(r>n)break;
					ll dis=pos[r]-y;
					if(ti+dis>lim)break;
					ti+=dis;
					y=pos[r];
					if(b>=ma[r]){
						b+=ma[r];
						r++;
					}else{
						p=-1;
					}
				}else{
					if(l<1)break;
					ll dis=y-pos[l];
					if(ti+dis>lim)break;
					ti+=dis;
					y=pos[l];
					if(b>=ma[l]){
						b+=ma[l];
						l--;
					}else{
						p=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	} 
	return 0;
}

