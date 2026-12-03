#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
//priority_queue<int> q;
#define gunmu
int c;
struct mat{
	int atk,coord;
	friend bool operator<(mat x,mat y){
		return x.coord<y.coord;
	}
}m[100005];
int cr(int l,int r,int c){
	int mid=(l+r)/2;
	if(l==r)return l;
	if(m[mid].coord>c){
		return cr(l,mid,c);
	}
	return cr(mid+1,r,c);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t,n,q;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>m[i].atk;
		for(int i=1;i<=n;i++)cin>>m[i].coord;
		m[n+1].atk=0;m[0].atk=0;
		while(q--){
			mat br;int bc=n,ri,killed=0;bool fx=0;
			cin>>br.atk>>br.coord>>ri;
			bc=cr(1,n,br.coord)-1;
			//cout<<"\nbraver is between "<<bc<<" and "<<bc+1<<'\n';
			int l=bc,r=bc+1;
			fx=0;
			while(ri!=0){
				if(fx==0){
					if(m[r].atk==0){
						cout<<br.atk<<' ';break;
					}
					int ti=m[r].coord-br.coord;
					if(ri<ti){
						cout<<br.atk<<' ';break;
					}
					ri-=ti,br.coord=m[r].coord;
					if(br.atk>=m[r].atk){
						br.atk+=m[r].atk;
						r++;killed=0;
					}else{
						killed++;
						fx=1;
					}
				}else{
					if(m[l].atk==0){
						cout<<br.atk<<' ';break;
					}
					int ti=br.coord-m[l].coord;
					if(ri<ti){
						cout<<br.atk<<' ';break;
					}
					ri-=ti,br.coord=m[l].coord;
					if(br.atk>=m[l].atk){
						br.atk+=m[l].atk;
						//cout<<"\nbraver kill "<<l<<" mst "<<m[l].atk<<'\n';
						l--;killed=0;
					}else{
						killed++;
						fx=0;
					}
				}
				if(killed==2){
					cout<<br.atk<<' ';
					break;
				}
				if(ri==0){
					cout<<br.atk<<' ';
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
//    _____
//   / xi  \
//sto| xi  |orz
//sto| ai  |orz
//sto|_fu__|orz
//|do a tidy oi|





