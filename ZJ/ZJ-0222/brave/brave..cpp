#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5+10;
int n,q;
ll b,y,r;
struct MEY{
	ll gj,zb;
	bool f=true;
};
MEY a[N];
bool cmp(MEY x,MEY y){
	return x.zb<y.zb;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].gj;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].zb;
	}
	sort(a+1,a+n+1,cmp);
	while(q--){
		for(int i=1;i<=n;i++) a[i].f=true;
		cin>>b>>y>>r;
		ll cur;
		int way=1;
		if(y<a[1].zb){
			cur=1;
		}else if(y>a[n].zb){
			cout<<b<<" ";
			continue;
		}else{
			for(int i=1;i<n;i++){
				if(y>a[i].zb&&y<a[i+1].zb){
					cur=i+1;
					break;
				}
			}
		}
		r-=abs(a[cur].zb-y);
		if(r<0){
			cout<<b<<" ";
			continue;
		}
		while(1){
			if(a[cur].f==true){
				if(b>=a[cur].gj){
					b+=a[cur].gj;
					a[cur].f=false;
				}else{
					way=-way;
				}
			}
			if((cur==1&&way==-1)||(cur==n&&way==1)){
				cout<<b<<" ";
				break;
			}
			r-=abs(a[cur+way].zb-a[cur].zb);
			cur+=way;
			if(r<0){
				cout<<b<<" ";
				break;
			}
		}
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}