#include<iostream>
#include<vector>
#define ios ios::sync_with_stdio(false)
#define tie cin.tie(nullptr),cout.tie(nullptr)

using namespace std;
typedef long long ll;
const int N=1e6+5;

struct Node{
	ll b,y,r;
}t[N];
int n,q;
ll a[N];
ll x[N];
ll pre[N];
void init_read(){
	cin>>n>>q;
	pre[0]=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;++i) cin>>x[i];
	for(int i=1;i<=q;++i){
		ll bi,yi,ri;
		cin>>bi>>yi>>ri;
		t[i]={bi,yi,ri};
	}
}

void solveA(){
	init_read();
	for(int i=1;i<=q;++i){
		ll b=t[i].b,pos=t[i].y,tim=t[i].r;
		bool fl=1;
		int r=lower_bound(x+1,x+n+1,pos)-x;
		int l=r-1;
		//
		while(tim>=0){
			if(fl==1){
				while(tim-abs(x[r]-pos)>=0&&a[r]<=b&&r<=n){
					tim=tim-(x[r]-pos);
					pos=x[r];
					b+=a[r];
					r++;
				}
				if(tim<=0||(tim>0&& tim-abs(pos-x[l])<0 )) break;
				if(tim>0&&tim-abs(x[r]-pos)<=0) break;
				if(a[l]>b) break;
				if(r>n) break;
				fl=0,r--;
			}
			if(fl==0){
				while(tim-abs(pos-x[l])>=0&&a[l]<=b&&l>=1){
					tim=tim-abs(pos-x[l]);
					pos=x[l];
					b+=a[l];
					l--;
				}
				if(tim<=0||(tim>0&& tim-abs(x[r]-pos)<0 )) break;
				if(tim>0&&tim-abs(x[l]-pos)<=0) break;
				if(a[r]>b) break;
				if(l<1) break;
				fl=1,l++;
			}
		}
		
		
		//
		cout<<b<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios,tie;
	int c,t;
	cin>>c>>t;
	while(t--){
		solveA(); 
	}
	
}