#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10,M=110;

ll c,t,n,q
,steps
,stn,pl
,l,r,to;

ll a[N],x[N],b[N],y[N];

ll R[N];

void init(){
	to=1;
	steps=0;
}

ll dist(ll pla,ll des){
	return abs(x[des]-pla);
}

void solve(){
	cin>>n>>q;
	
	for(ll i=1;i<=n;++i){
		cin>>a[i];//难度
	}
	for(ll i=1;i<=n;++i){
		cin>>x[i];//位置
	}
	
	
	for(ll i=1;i<=q;++i){
		cin>>y[i]>>b[i]>>R[i];//力量-起始-步数
		if(b[i]>x[n]){
			cout<<y[i];
			break;
		}
		l=(r=lower_bound(x+1,x+1+n,b[i])-x)-1;
//		printf("checklr:(%d,%d)\n",l,r);
		stn=y[i];
		pl=b[i];
		init();
		while(1){
//			printf("(to:%d){Range: (%d:%d) - %d - (%d:%d)}: (ener: %d) (sts: %d/%lld)\n",to,l,a[l],pl,r,a[r],stn,steps,R[i]);
			
			
			if(to){
				if(r>=n+1||steps+dist(pl,r)>R[i]){
					cout<<stn;
					break;
				}
				while(r<=n&&steps+dist(pl,r)<=R[i]){
					steps+=dist(pl,r),pl=x[r];
					if(stn>=a[r])stn+=a[r++];
					else break;
				}
				if(r>=n+1){
					cout<<stn;
					break;
				}
			}
			else if(!to){
				if(l<=0||steps+dist(pl,l)>R[i]){
					cout<<stn;
					break;
				}
				while(l>=1&&steps+dist(pl,l)<=R[i]){
					steps+=dist(pl,l),pl=x[l];
					if(stn>=a[l])stn+=a[l--];
					else break;
				}
				if(l<=0){
					cout<<stn;
					break;
				}
			}
			
			
			to^=1;
			if(//better
				steps+dist(pl,r)<=R[i]&&stn<a[r]
				&&
				steps+dist(pl,l)<=R[i]&&stn<a[l]
			){//then
				cout<<stn;
				break;
			}
		}
		if(i!=q)cout<<' ';
	}
	cout<<endl;
}

int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(cin>>c>>t;t--;)solve();
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
