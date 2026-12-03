#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5,INF=1e18;
int c,t,cnt;
ll n,q,b,y,r;
ll a[N],x[N],sa[N],ned[N];
struct nee{
	ll val,tar;
}nd[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c==3||(c>=10&&c<=12)){//B
			for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
		}
		if(c>=15&&c<=17){//C
			for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
			for(int i=1;i<=n;i++) nd[i]={max(nd[i-1].val,a[i]-sa[i-1]),i};
			for(int i=1;i<=n;i++) ned[i]=nd[i].val;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			ll vr=upper_bound(x+1,x+n+1,y)-x,vl=vr-1;
			int fcnt=0;
			bool dr=0;
			if((c>=1&&c<=2)||(c>=4&&c<=6)){//A 时间少 
				while(r>0){
					if((dr==0&&vr>n)||(dr==1&&vl<1)) break;
					if(fcnt>=2) break;
					if(dr==0){
						r-=abs(y-x[vr]);
						y=x[vr];
					}else{
						r-=abs(y-x[vl]);
						y=x[vl];
					} 
					if(r<0) break;
					if(dr==0){
						if(b>=a[vr]){
							b+=a[vr];
							vr++,fcnt=0;
						}else dr=1,fcnt++;
					}else if(dr==1){
						if(b>=a[vl]){
							b+=a[vl];
							vl--,fcnt=0;
						}else dr=0,fcnt++;
					}
				}
				cout<<b<<" ";
			}else if(c==3||(c>=10&&c<=12)){//B 怪物攻击力范围小 
				while(r>0){
					if((dr==0&&vr>n)||(dr==1&&vl<1)) break;
					if(fcnt>=2) break;
					if(b>30){
						if(dr==0){
							int vr2=upper_bound(x+vr+1,x+n+1,y+r)-x;
							b+=sa[vr2-1]-sa[vr];
						}else{
							int vl2=lower_bound(x+vl+1,x+n+1,y-r)-x;
							b+=sa[vl-1]-sa[vl2-1];
						}
						break;
					}
					if(dr==0){
						r-=abs(y-x[vr]);
						y=x[vr];
					}else{
						r-=abs(y-x[vl]);
						y=x[vl];
					} 
					if(r<0) break;
					if(dr==0){
						if(b>=a[vr]){
							b+=a[vr];
							vr++,fcnt=0;
						}else dr=1,fcnt++;
					}else if(dr==1){
						if(b>=a[vl]){
							b+=a[vl];
							vl--,fcnt=0;
						}else dr=0,fcnt++;
					}
				}
				cout<<b<<" ";
			}else if(c>=15&&c<=17){//C 勇士在最左边 
				vr=upper_bound(x+1,x+n+1,y+r)-x;
				ll vr2=upper_bound(ned+1,ned+vr,b)-ned;
				vr2=min(n+1,vr2);
				b+=sa[vr2-1];
				cout<<b<<" ";
			}
		} 
		cout<<"\n";
	}
	return 0; 
} 
