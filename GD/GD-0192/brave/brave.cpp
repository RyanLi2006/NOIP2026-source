#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+5;
int c,t;
int n,q,a[MAXN],x[MAXN],b[MAXN],y[MAXN],r[MAXN];
int fra[MAXN],baa[MAXN],pres[MAXN];
vector<int> lisa;
map<int,int> mp;



void init(){
	mp.clear();
	for(int i=1;i<=n;i++)mp[x[i]]=i;
	for(int i=2;i<=n;i++)fra[i]=max(fra[i-1],a[i]-pres[i-1]);
	for(int i=n-1;i>=1;i--)baa[i]=max(baa[i+1],a[i]-a[i+1]);
	for(int i=1;i<=n;i++)pres[i]=pres[i-1]+a[i];
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		init();
		for(int i=1;i<=q;i++){
			int it=lower_bound(x+1,x+n+1,y[i])-x;
//				cout<<it<<endl;
			if(it>n){
				cout<<b[i]<<' ';
				continue;
			}
			int le,ri;
			ri=it,le=it-1;
			int time=r[i];
			int power=b[i];
			int now=y[i];
			int der=1;
			while(time>0){
				if(der){
					if(x[ri]-now>time)break;
					time-=x[ri]-now;
					now=x[ri];
					if(power>=a[ri]){
						power+=a[ri];					
						if((++ri)>n)break;
					}
					else{
						der=0;
						if(le<1)break;
						if(power<a[le])break;
					}
				}
				else{
					if(now-x[le]>time)break;
					time-=now-x[le];
					now=x[le];
					if(power>=a[le]){
						power+=a[le];					
						if((--le)<1)break;
					}
					else{
						der=1;
						if(ri>n)break;
						if(power<a[ri])break;
					}
				}
			}
			
			cout<<power<<' ';	
		}
		if(t>=1)cout<<'\n';
	}
	return 0;
}
