#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+10;
int c,T,n,q;
struct Node{
	int a,x;
}b[N];

inline bool cmp(const Node &x,const Node &y){
	return x.x<y.x;
}

inline int find(int d){
	int l=1,r=n;
	int h=(l+n)>>1;
	while(l<r){
		if(b[h].x>=d)r=h;
		else l=h+1;
		h=(l+r)/2;
	}
	return l;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>b[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>b[i].x;
		}
		sort(b+1,b+n+1,cmp);
		while(q--){
			int aa,y,r;
			cin>>aa>>y>>r;
			int d=find(y);
			bool o=1;
			for(int i=1;i<=r;i+=){
				if(aa>=b[d].a){
					aa+=b[d].a;
					b[d].x=-1; 
				}
				else o!=o;
				if(o){
					while(b[d].x==-1)d++;
				}
				else while(b[d].x==-1)d--;
			}
			cout<<aa<<" ";
		}
		cout<<"\n";
	}
	
	
	return 0;
} 

