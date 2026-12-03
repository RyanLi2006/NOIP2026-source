#include<iostream>
// ix means pos in array;id means node id
typedef long long i64;
using namespace std;
const int MAX_N=500000;
struct sgtree_node{
	i64 mpl;
	i64 mpr;
	i64 sum;
	i64 lix;
	i64 rix;
	bool dirty;
} tree[MAX_N*2+100000],tree_s[MAX_N*2+100000];
i64 x[MAX_N+10],a[MAX_N+10],max_id=-1;
void build_sgtree(i64 l,i64 r,i64 id){//[l,r]
	if(id>max_id)max_id=id;
	if(l==r){
		tree_s[id]={a[l],a[l],a[l],l,l,false};
		return;
	}
	i64 mid=(l+r)/2;
	build_sgtree(l,mid,id*2);
	build_sgtree(mid+1,r,id*2+1);
	i64 mpl=max(tree_s[id*2].mpl,tree_s[id*2+1].mpl-tree_s[id*2].sum);
	i64 mpr=max(tree_s[id*2+1].mpr,tree_s[id*2].mpr-tree_s[id*2+1].sum);
	tree_s[id]={mpl,mpr,tree_s[id*2].sum+tree_s[id*2+1].sum,tree_s[id*2].lix,tree_s[id*2+1].rix};
}
void clear_monster(i64 id){
	tree[id].sum=tree[id].mpl=tree[id].mpr=0;
	if(tree[id].lix!=tree[id].rix)tree[id].dirty=true;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	i64 c,t;
	cin.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		max_id=-1;
		i64 n,q;
		cin>>n>>q;
		for(i64 i=1;i<=n;i++){
			cin>>a[i];
		}
		a[0]=0;a[n+1]=0;
		for(i64 i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=0x8000000000000000;
		x[n+1]=0x7fffffffffffffff;
		build_sgtree(0,n+1,1);
		for(i64 i=0;i<q;i++){
			i64 b,y,r;
			bool rt=true;//go right?
			cin>>b>>y>>r;
			memcpy(tree,tree_s,(sizeof(sgtree_node))*(max_id+1));
			i64 lid=2,rid=3;
			while(1){
				if(x[tree[lid].rix]>=y){
					lid=lid*2;
					rid=lid+1;
				}else if(x[tree[rid].lix]<y){
					lid=rid*2;
					rid=lid+1;
				}else{
					break;
				}
			}
			while(1){
				if(rt){
					if(tree[rid].mpl<=b&&x[tree[rid].rix]-y<=r){
						r-=x[tree[rid].rix]-y;
						y=x[tree[rid].rix];
						b+=tree[rid].sum;
						clear_monster(rid);
						lid/=2;rid=lid+1;
					}else{
						if(tree[rid].lix==tree[rid].rix){
							if(x[tree[rid].lix]-y>r){
								goto end;
							}else{
								if(a[tree[rid].lix-1]>b){
									goto end;
								}
								rt=false;
								r-=x[tree[rid].lix]-y;
								y=x[tree[rid].lix];
								continue;
							}
						}
						if(tree[rid].dirty){
							clear_monster(rid*2);
							clear_monster(rid*2+1);
							tree[rid].dirty=false;
						}
						lid=rid*2;rid=lid+1;
						while(1){
							if(tree[lid].mpl<=b&&x[tree[lid].rix]-y<=r){
								r-=x[tree[lid].rix]-y;
								y=x[tree[lid].rix];
								b+=tree[lid].sum;
								clear_monster(lid);
								break;
							}else if(tree[lid].lix!=tree[lid].rix){
								if(tree[lid].dirty){
									clear_monster(lid*2);
									clear_monster(lid*2+1);
									tree[lid].dirty=false;
								}
								lid=lid*2;rid=lid+1;
							}else if(x[tree[lid].rix]-y>r){
								goto end;
							}else{
								if(a[tree[lid].lix-1]>b){
									goto end;
								}
								rt=false;
								r-=x[tree[lid].lix]-y;
								y=x[tree[lid].lix];
								break;
							}
						}
					}
				}else{
					if(tree[lid].mpr<=b&&y-x[tree[lid].lix]<=r){
						r-=y-x[tree[lid].lix];
						y=x[tree[lid].lix];
						b+=tree[lid].sum;
						clear_monster(lid);
						rid/=2;lid=rid-1;
					}else{
						if(tree[lid].lix==tree[lid].rix){
							if(y-x[tree[lid].rix]>r){
								goto end;
							}else{
								if(a[tree[lid].rix+1]>b){
									goto end;
								}
								rt=true;
								r-=y-x[tree[lid].rix];
								y=x[tree[lid].rix];
								continue;
							}
						}
						if(tree[lid].dirty){
							clear_monster(lid*2);
							clear_monster(lid*2+1);
							tree[lid].dirty=false;
						}
						lid=lid*2;rid=lid+1;
						while(1){
							if(tree[rid].mpr<=b&&y-x[tree[rid].lix]<=r){
								r-=y-x[tree[rid].lix];
								y=x[tree[rid].lix];
								b+=tree[rid].sum;
								clear_monster(rid);
								break;
							}else if(tree[rid].lix!=tree[rid].rix){
								if(tree[rid].dirty){
									clear_monster(rid*2);
									clear_monster(rid*2+1);
									tree[rid].dirty=false;
								}
								lid=rid*2;rid=lid+1;
							}else if(y-x[tree[rid].lix]>r){
								goto end;
							}else{
								if(a[tree[rid].rix+1]>b){
									goto end;
								}
								rt=true;
								r-=y-x[tree[rid].rix];
								y=x[tree[rid].rix];
								break;
							}
						}
					}
				}
			}
			end:
			cout<<b;
			if(i<q-1)cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}
