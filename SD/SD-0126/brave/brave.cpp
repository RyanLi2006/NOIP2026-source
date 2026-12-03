#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+5;
int c,T;
int n,q;
int a[N];
long long ps[N];
long long f[N][20][2];
long long sa[N];
long long sp[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>ps[i];
	for(int i=1;i<=n;i++){
		f[i][0][1]=a[i];// Ïòºó 
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i<=n;i++){
			if(i+(1<<j)-1<=n)
				f[i][j][1]=max(f[i][j-1][1],
								f[i+(1<<(j-1))][j-1][1]
								-(sa[i+(1<<(j-1))-1]-sa[i-1]));
//				cout<<i<<' '<<j<<" "<<f[i][j][1]<<"\n"; 
		}
	}
	int lg=__lg(n);
	int mn=ps[1];
	while(q--){
		long long b,y,ru;
		cin>>b>>y>>ru;
		if(y<mn){
//		cout<<"HUHUIHUH\n";
			long long ti=mn-y;
			if(ti>ru||b<a[1])cout<<b<<" ";
			else{
				int pos=1;
				long long zl=b+a[1];
				for(int i=19;i>=1;i--){
					int nx=((1ll<<i)+pos-1)-n;
					if(nx>0)continue;
					if(f[pos][i][1]<=zl&&ps[(1<<i)+pos-1]-ps[pos]+ti<=ru){
//						cout<<(1<<i)+pos-1<<" ";
						ti+=ps[(1<<i)+pos-1]-ps[pos];
						zl+=sa[(1<<i)+pos-1]-sa[pos];
						pos=(1<<i)+pos-1;
//						if(zl<0){
//							cout<<"sfsdfhfhfhfhfhfhfhfhfhfhfhhhhjfgjfjdsjhfhdfhf\n";
//							cout<<nx<<" "<<zl<<' '<<(1<<i)+pos-1<<" "<<pos<<" "<<sa[(1<<i)+pos-1]-sa[pos]<<' '<<sa[(1<<i)+pos-1]<<' '<<sa[pos]<<' '<<n<<"\n";
//						}
					}
				}
//				cout<<"\n";
				cout<<zl<<" ";
			}
		}else if(y>ps[n]){
			cout<<b<<" ";
		}else{
			int pps=lower_bound(ps+1,ps+1+n,y)-ps;
//			cout<<"what "<<pps<<"\n";
			long long ti=ps[pps]-y;
			int nw=ps[pps];
			int l=pps,r=pps,op=1;
			int lsl=0,lsr=0;
			long long zl=b;
			int cnt=0;
			if(b>=a[pps]){
				if(ti>ru){
					cout<<b<<' ';
					continue;
				}
				zl+=a[pps];
			}else{
				if(b>=a[pps-1]&&ps[pps]-ps[pps-1]+ti<=ru){
					l=r=pps-1;
					nw=ps[pps-1];
					op=0;
					ti+=ps[pps]-ps[pps-1];
					zl+=a[pps-1];
				}else {
					cout<<b<<' ';
					continue;
				}
			}
//			cout<<l<<' '<<r<<" "<<zl<<' '<<ti<<'\n';
			while(cnt==1||(ti<=ru&&(lsl!=l||lsr!=r))){
//				cout<<l<<" "<<r<<"\n";
				++cnt;
				lsl=l,lsr=r;
				if(ti+ps[r]-ps[l]>ru)break;
				ti+=ps[r]-ps[l]; 
				if(op==1){
					nw=ps[r];
					while(r+1<=n&&a[r+1]<=zl&&ps[r+1]-nw+ti<=ru){
						++r;
						zl+=a[r];
						ti+=ps[r]-nw;
						nw=ps[r];
					}
					if(r==n)break;
				}else{
					nw=ps[l];
					while(l-1>0&&a[l-1]<=zl&&ti+nw-ps[l-1]<=ru){
						--l;
						zl+=a[l];
						ti+=nw-ps[l];
						nw=ps[l];
//						cout<<l<<' '<<r<<" "<<ti<<" hyw"<<'\n'; 
					}
					if(l==1)break;
				}
//				cout<<l<<' '<<r<<" "<<zl<<' '<<ti<<'\n';
				op^=1; 
			}
			cout<<zl<<" ";
		}
	}
	cout<<"\n"; 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
