#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q,a[1145141],x[1141541],att,st,ti;
int pre[1154141];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
//	t=1;
	while(t--){
		cin>>n>>q;
		vector<int>pre(n+1,0);
		vector<pair<int,int> >v;v.reserve(n+1);
		for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) if(a[i]>pre[i-1]) v.push_back({i,a[i]-pre[i-1]});
		while(q--){
			cin>>att>>st>>ti;
			int pos=lower_bound(x+1,x+n+1,st)-x-1;
			if(c>=15&&c<=17){
				int pos2=0,la=0;
				bool flag1=false;
				while(true) {
					if(pos2>v.size()-1) {break;}
					if(att<v[pos2].second) {break;}
					if(ti<x[v[pos2].first]-st){break;}
					att+=pre[v[pos2].first]-pre[la];
					la=v[pos2].first;
					pos2++;
					if(pos2>v.size()-1) {break;}
				}
//					cout<<pos2<<'\n';
					pos2--;
					
//					cout<<pos2<<'\n';
					int endd=0;
					if(pos2==-1) {
						cout<<att<<' ';
						continue;
					}
					
					int stt=v[pos2].first;
					endd=(pos2<v.size()-1)?v[pos2+1].first-1:n;
					if(pos2==0) endd=1;
					int pos3=lower_bound(x+stt+1,x+1+endd,ti-st)-x;
//					cout<<stt<<' '<<endd<<' '<<pos3<<'\n';
					cout<<att+pre[min(endd,pos3)]-pre[stt]<<' ';
				continue;
			}
			int cnt0=0,cnt1=1,k=1,nowti=0,p=st;
			bool flagla=1,flagbe=1;
			while(true){
				if(!flagla&&!flagbe) break;
				if(pos==n&&k==1) break;
				if(cnt1+pos>n) break;
				if(cnt0>pos) break;
				if(nowti>ti) break;
				if(k==1){
					if(nowti+x[pos+cnt1]-p>ti) break;
					nowti=nowti+x[pos+cnt1]-p,p=x[pos+cnt1];
					if(att>=a[pos+cnt1]) att+=a[pos+cnt1],cnt1++,flagla=flagbe=1;
					else k=-1,flagbe=0;
				}
				if(k==-1){
					if(nowti+p-x[pos-cnt0]>ti) break;
					nowti=nowti+p-x[pos-cnt0],p=x[pos-cnt0];
					if(att>=a[pos-cnt0]) att+=a[pos-cnt0],cnt0++,flagla=flagbe=1;
					else k=1,flagla=0;
				}
			}
			cout<<att<<' ';
//			cout<<pos<<'\n';
		}
		cout<<'\n';
	}
	return 0;

}

