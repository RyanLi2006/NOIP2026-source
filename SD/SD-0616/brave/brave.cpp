#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn=100005;
ll c,t;
ll n,q;
ll a[maxn];
bool al[maxn];
ll x[maxn];
ll b,y,r;
bool vec;

void solve1(ll& loc){
	while(a[loc]<b&&r>=0){
		if(al[loc]){
			vec=true;
			al[loc]=0;
			b+=a[loc];
		}
		r-=-(x[loc]-x[++loc]);
		if(loc==n+1)    break;
	}
}
void slove0(ll& loc){
	while(a[loc]<b&&r>=0){
		if(al[loc]){
			vec=true;
			al[loc]=0;
			b+=a[loc];
		}
		r-=x[loc]-x[--loc];
		if(loc==0)    break;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(al,1,sizeof(al));
		cin>>n>>q;
	    for(int i=1;i<=n;i++){
	    	cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int flag=0;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					r-=x[i]-y;
					y=i;
				}
			}
			while(r>=0){
				vec=false;
				solve1(y);
				if(y==n+1)    break;
				r-=x[y]-x[--y];
				slove0(y);
				if(y==0)    break;
				r-=x[y]-x[++y];
				if(!vec)    break;
			}
			cout<<b<<' ';
			memset(al,1,sizeof(al));
		}
		cout<<endl;
	}
	return 0;
}
