#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
struct node{
	int id,attack;
}a[N];
int c,T,n,q,pos,val,ti;
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].attack;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
		}
		while(q--){
			cin>>val>>pos>>ti;
			if(pos>a[n].id){cout<<val<<" ";continue;}
			int l=-1,r=-1,L=1,R=n;
			if(pos<a[1].id) l=0,r=1;
			else{
				while(L<=R){
					int mid=(L+R)/2;
					if(a[mid].id<pos&&a[mid+1].id>pos){l=mid,r=mid+1;break;}
					if(a[mid].id>pos) R=mid;
					else L=mid;
				}
			}
			int x=l,y=r,z=pos;l++,r--;
			int t=0;bool h=1;
			while(ti>0){
				if(h){
					if(r==n) break;
					int cost=a[r+1].id-pos;
					if(ti<cost) break;
					ti-=cost,t+=cost;
					if(val>=a[r+1].attack) r++,val+=a[r].attack,pos=a[r].id;
					else{
						h=0,ti-=t,pos=a[l].id;
						if(l==x+1) pos=z;
						if(val<a[l-1].attack) break;
					}
				}
				else{
					if(l==1) break;
					int cost=pos-a[l-1].id;
					if(ti<cost) break;
					ti-=cost,t+=cost;
					if(val>=a[l-1].attack) l--,val+=a[l].attack,pos=a[l].id;
					else{
						h=1,ti-=t,pos=a[r].id;
						if(r==y-1) pos=z;
						if(val<a[r+1].attack) break;
					}
				}
			}
			cout<<val<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//期望得分：36 pts
//实际得分：？？？
