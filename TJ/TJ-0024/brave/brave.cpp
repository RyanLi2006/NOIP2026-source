#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mxn=6e5+5;
struct nd{
	ll a,x;
}cs[mxn]; 
ll c,t,n,q,b,y;
ll R,lf[mxn],rf[mxn],sum[mxn];
int bs(int px){
	int l=1,r=n;
	if (cs[n].x<px) return n+1;
	while(l<r){
		int md=l+(r-l)/2;
		if (cs[md].x>=px){
			r=md;
		}else{
			l=md+1;
		}
	}
	return l;
}
int fd(int px,int pos){
	int l=px,r=n;
	while(l<r-1){
		int md=l+(r-l)/2;
		if (cs[md].x-cs[px].x>pos){
			r=md-1;
		}else{
			l=md;
		}
	}
	if (abs(cs[r].x-cs[px].x)<=pos) return r;
	return l;
} 
int dfd(int px,int pos){
	int l=1,r=px;
	while(l<r-1){
		int md=l+(r-l)/2;
		if (abs(cs[md].x-cs[px].x)>pos){
			r=md-1;
		}else{
			l=md;
		}
	}
	if (abs(cs[l].x-cs[px].x)>pos) return l;
	else return r;
}
void sv(){
	while(t--){
		vector<int> ms,dms;
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>cs[i].a;
		} 
		ms.push_back(0);
		dms.push_back(0);
		for(int i=1;i<=n;i++) cin>>cs[i].x;
		for(int i=1;i<=n;i++) {
			ms.push_back(cs[i].a);
			dms.push_back(cs[n-i+1].a); 
		}
		
		while(q--){
			cin>>b>>y>>R;
			int stt=bs(y);
			//cout<<stt<<endl;
			int lc=stt-1,rc=stt,dr=1,nps=y;
			ll ss=0;
			bool fl1=false,fl2=false;
			while(1){
				if (fl1&&fl2) break;
				//cout<<nps<<" "<<b<<" "<<ss<<" "<<rc<<endl;
				if (dr==1){
					//int cps=ms.lower_bound(rc,n+1,b);
					if (rc>n) break;
					if (ss+1ll*abs(cs[rc].x-nps)>R){
						break;
					}
					ss+=1ll*abs(cs[rc].x-nps);
					if (cs[rc].a>b){
						dr=0;
						nps=cs[rc].x;
						fl1=true;
					}else{
						b+=1ll*cs[rc].a;
						nps=cs[rc++].x;
						fl1=false;
						fl2=false;
					}
				}else{
					if (lc<1) break;
					if (ss+abs(nps-cs[lc].x)>R){
						break;
					} 
					ss+=1ll*abs(nps-cs[lc].x);
					if (cs[lc].a>b){
						dr=1;
						nps=cs[lc].x;
						fl2=true;
					}else{
						b+=1ll*cs[lc].a;
						nps=cs[lc--].x;
						fl1=false;
						fl2=false;
					}
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if (c<=9){
		sv();
		return 0;
	} 
	while(t--){
		vector<int> ms,dms;
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>cs[i].a;
			sum[i]=sum[i-1]+cs[i].a;
		} 
		ms.push_back(0);
		dms.push_back(0);
		for(int i=1;i<=n;i++) cin>>cs[i].x;
		for(int i=1;i<=n;i++) {
			ms.push_back(cs[i].a);
			dms.push_back(cs[n-i+1].a); 
		}
		while(q--){
			cin>>b>>y>>R;
			int stt=bs(y);
			int dr=1,nps=0;
			ll ss=0;
			if (y>cs[n].x||(cs[stt].x-y)>R){
				cout<<b<<" ";
				continue;
			}
			if (cs[stt].a>b){
				dr=0;
				nps=stt;
				ss+=abs(cs[stt].x-y);
			}else{
				nps=stt;
				ss+=abs(cs[stt].x-y);
				b+=cs[stt].a;
			}
			bool fl1=false,fl2=false;
			while(1){
				if (fl1&&fl2) break;
				//cout<<nps<<" "<<b<<" "<<ss<<" "<<dr<<'\n';
				int cps=upper_bound(ms.begin()+nps,ms.end()-1,b)-ms.begin();
				int dcps=upper_bound(dms.begin()+n+1-nps,dms.end(),b)-dms.begin(); 
				//cout<<cps<<" ";
				if (dr==1){
					if (cps>=n){
						if (ss+abs(cs[n].x-cs[nps].x)>R){
							int f=fd(nps,R-ss);
							b+=sum[f]-sum[nps];
							break;
						}else{
							b+=sum[n]-sum[nps];
							break;
						}
					}
					if (ss+abs(cs[cps].x-cs[nps].x)>R){
						int f=fd(nps,R-ss);
						b+=sum[f]-sum[nps];
						break;
					}
					if (cps==nps) {
						fl1=true;
						dr=0;
						continue;
					} 
					b+=sum[cps-1]-sum[nps];
					ss+=abs(cs[cps].x-cs[nps].x);
					nps=cps;
					dr=0;
					fl1=false;
					fl2=false;
				}else{
					dcps=n+1-dcps;
					//cout<<dcps<<" ";
					if (dcps<1){
						if (ss+abs(cs[1].x-cs[nps].x)>R){
							int f=dfd(nps,R-ss);
							//cout<<f<<" ";
							b+=sum[nps-1]-sum[f-1];
							break;
						}else{
							b+=sum[nps-1];
							break;
						}
					}
					if (ss+abs(cs[dcps].x-cs[nps].x)>R){
						int f=dfd(nps,R-ss);
						b+=sum[nps-1]-sum[f-1];
						break;
					}
					if (dcps==nps) {
						fl2=true;
						dr=1;
						continue;
					}
					b+=sum[nps-1]-sum[dcps-1];
					ss+=abs(cs[nps].x-cs[dcps].x);
					nps=dcps;
					dr=1;
					fl1=false;
					fl2=false;
				}
				//cout<<nps<<" "<<b<<" "<<ss<<" "<<dr<<endl;
			}
			cout<<b<<' ';
			//cout<<endl;
		}
		cout<<'\n';
	}
}
