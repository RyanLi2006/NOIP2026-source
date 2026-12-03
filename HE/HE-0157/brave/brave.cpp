#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+9;
int C,T,pl,n,q;
ll b,t;
struct node{
	int x,a;
}d[maxn]; 
bool cmp(node x,node y){
	return x.x<y.x;
}
int find(int x){
	if(x>d[n].x) return n+1;
	if(x<d[1].x) return 1;
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(d[mid].x>x) r=mid-1;
		else l=mid+1;
	}
	for(int i=max(0,l-2);i<=l+2;i++){
		if(d[i].x>x){
			return i;
		} 
	}
}
int main(){	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(int iii=1;iii<=T;iii++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) scanf("%d",&d[i].a);
		for(int i=1;i<=n;i++){
			scanf("%d",&d[i].x);
		}
		sort(d+1,d+1+n,cmp);
		for(int ti=1;ti<=q;ti++){
			scanf("%lld%d%lld",&b,&pl,&t);
			int l,r,face=1;
			r=find(pl);
			l=r-1;
			int flag=0;
			while(1){
				if(face==1){
					if(r>n) break;
					t-=(d[r].x-pl);
					pl=d[r].x;
					if(t<0) break;
					if(b>=d[r].a){
						b+=d[r].a;
						r++;
						flag=0;
					}
					else{
						face=-1;
						//l--;r--;
						flag++;
						if(flag>=2) break;
					}
				}else{
					if(l<1) break;
					t-=(pl-d[l].x);
					pl=d[l].x;
					if(t<0) break;
					if(b>=d[l].a){
						b+=d[l].a;
						l--;
						flag=0;
					}
					else{
						face=1;
						//r++;l++;
						flag++;
						if(flag>=2) break;
					}
				}
			}printf("%lld",b);
			if(ti!=q) printf(" ");
		}
		printf("\n"); 
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
