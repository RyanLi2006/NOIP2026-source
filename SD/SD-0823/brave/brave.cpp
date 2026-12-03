#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int maxn=5e5+100;
int c,t;
ll n,q;
ll a[maxn],x[maxn];
int fa1[maxn],fa2[maxn];//fa1:向右第一个未击败fa2:向左第一个未击败
int find1(int x){
	return(fa1[x]==x?x:fa1[x]=find1(fa1[x]));
}
int find2(int x){
	return(fa2[x]==x?x:fa2[x]=find2(fa2[x]));
}
void des(int y){
	fa1[y]=find1(fa1[y+1]);
	fa2[y]=find2(fa2[y-1]);
}
int find_st(ll p){
	int l=1,r=n,mid,ans;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>=p){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		} 
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	bool dir=0,def_cnt=0;
	ll b,y,r;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			dir=0,def_cnt=0;
			for(int i=1;i<=n;i++){
				fa1[i]=fa2[i]=i;
			}
			cin>>b>>y>>r;
			r-=x[find_st(y)]-y;
			y=find_st(y);
			while(r>=0&&y>=1&&y<=n){
//				cout<<y<<' '<<b<<' '<<r<<'\n';
				if(b>=a[y]){
					b+=a[y];
					def_cnt=0;
					des(y);
				}
				else{
					if(def_cnt==1){
						break;
					}
					def_cnt=1;
					dir=!dir;
					if(dir)y--,r-=x[y+1]-x[y];
					else y++,r-=x[y]-x[y-1];
				}
				if(dir==0){
					r-=x[find1(y)]-x[y];
					y=find1(y);
				}
				else{
					r-=x[y]-x[find2(y)];
					y=find2(y);
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

