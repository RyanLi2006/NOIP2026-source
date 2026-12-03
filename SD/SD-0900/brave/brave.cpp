#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll _,T,n,q;
ll a[N],x[N];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			ll b,y,sum;cin>>b>>y>>sum;
			ll now=lower_bound(x+1,x+1+n,y)-x,l=now-1,r=now,cnt=0;
			bool f=1;
			if(sum>=x[now]-y){
				sum-=x[now]-y;
				if(a[now]<=b) b+=a[now],r++;
				else f=0;
				while(sum>0&&now>=1&&now<=n){
					cnt++;
					if(cnt>n) break; 
					if(f){
						if(r<=n&&sum>=x[r]-x[now]){
							sum-=x[r]-x[now],now=r;
							if(b>=a[now]) b+=a[now],r++;
							else f=0;
						}
						else break;
					}else{
						if(l>=1&&sum>=x[now]-x[l]){
							sum-=x[now]-x[l],now=l;
							if(b>=a[now]) b+=a[now],l--;
							else f=0;
						}
						else break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
