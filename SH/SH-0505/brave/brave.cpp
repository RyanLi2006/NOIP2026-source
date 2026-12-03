#include<bits/stdc++.h>
#define int long long
using namespace std;
struct empty{
	int pos,attack,l,r,fa;
}emptys[500010];
int c,t,n,q,b,y,r,root,face,last_attack[500010];
bool cmp(empty a,empty b){
	return a.pos<b.pos;
}void build(int l,int r){
	if (l>r){
		return;
	}if (l==r){
		emptys[l].l=-1;
		emptys[l].r=-1;
		return;
	}int mid=(l+r)/2;
	emptys[mid].l=(l+mid-1)/2;
	emptys[mid].r=(r+mid+1)/2;
	if (l==mid){
		emptys[mid].l=-1;
	}if (r==mid){
		emptys[mid].r=-1;
	}if(emptys[mid].l!=-1){
		emptys[emptys[mid].l].fa=mid;
	}if(emptys[mid].r!=-1){
		emptys[emptys[mid].r].fa=-mid;
	}
	build(l,mid-1);
	build(mid+1,r);
	return; 
}pair<int,int> find_pos(int pos,int face/*0Îª×ó£¬1ÎªÓÒ*/){
	int x=root;
	if (face==1){
		int nearest_right=-1;
		while (1){
			if (emptys[x].pos>pos){
				if (emptys[x].l==-1){
					return {x,emptys[x].pos-pos};
				}else{
					nearest_right=x;
					x=emptys[x].l;
				}
			}else{
				if (emptys[x].r==-1){
					if (nearest_right==-1){
						return {-1,-1};
					}return {nearest_right,emptys[nearest_right].pos-pos};
				}else{
					x=emptys[x].r;
				}
			}
		}
	}else{
		int nearest_left=-1;
		while (1){
			if (emptys[x].pos>=pos){
				if (emptys[x].l==-1){
					if (nearest_left==-1){
						return {-1,-1};
					}return {nearest_left,emptys[nearest_left].pos-pos};
				}else{
					x=emptys[x].l;
				}
			}else{
				if (emptys[x].r==-1){
					return {x,pos-emptys[x].pos};
				}else{
					nearest_left=x;
					x=emptys[x].r;
				}
			}
		}
	}
}void remove(int n){
	int pos=n;
	if (emptys[pos].l==-1){
		do{
			while (emptys[pos].l==-1){
				if(emptys[pos].r==-1){
					break;
				}pos=emptys[pos].r;
			}pos=emptys[pos].l;
		}while(emptys[pos].l!=-1);
	}else{
		do{
			while (emptys[pos].r==-1){
				if(emptys[pos].l==-1){
					break;
				}pos=emptys[pos].l;
			}if(emptys[pos].r==-1){
				break;
			}pos=emptys[pos].r;
		}while(emptys[pos].r!=-1);
	}if(emptys[n].fa>0){
		emptys[emptys[n].fa].l=pos;
	}if(emptys[n].fa<0){
		emptys[-emptys[n].fa].r=pos;
	}if(emptys[n].fa==0){
		root=pos;
	}if (emptys[n].l!=pos){
		emptys[pos].l=emptys[n].l;
	}if (emptys[n].r!=pos){
		emptys[pos].r=emptys[n].r;
	}
	return;
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		root=(1+n)/2;
		for (int i=1;i<=n;i++){
			cin>>emptys[i].attack;
		}for (int i=1;i<=n;i++){
			cin>>emptys[i].pos;
			emptys[i].l=0;
			emptys[i].r=0;
			emptys[i].fa=0;
			last_attack[i]=0;
		}sort(emptys+1,emptys+n+1,cmp);
		build(1,n);
		while (q--){
			cin>>b>>y>>r;
			face=1;
			while (1){
				pair<int,int> z=find_pos(y,face);
				if (z.second>r || z.second==-1){
					break;
				}r-=z.second;
				y=emptys[z.first].pos;
				if (b>=emptys[z.first].attack){
					b+=emptys[z.first].attack;
					remove(z.first);
				}else{
					if(b==last_attack[z.first]){
						break;
					}last_attack[z.first]=b;
					face*=-1;
				}
			}cout<<b<<" ";
		}cout<<"\n";
	}return 0;
}
