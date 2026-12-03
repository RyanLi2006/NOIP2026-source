#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define L k*2
#define R k*2+1
using  namespace std;
const int N=5e5+10;
const int inf=1e18;
const int mod=998244353;
int c,t;
int n,q;
int x[N],a[N],vis[N];
int zheng[N],dao[N],sum1[N],sum2[N],need[N];
void solve(){
	cin>>n>>q;
	if(c>=15&&c<=17){
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum1[i]=sum1[i-1]+a[i];
			need[i]=max(a[i]-sum1[i-1],0ll);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(need[i]<need[i-1]){
				need[i]=need[i-1];
			}
			if(i!=1) sum2[i]=sum2[i-1]+abs(x[i]-x[i-1]);
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			r=r-abs(y-x[1]);
			int pos1=upper_bound(need+1,need+1+n,b)-need;
			if(need[pos1]>b||pos1>n){
				pos1--;
			}
			int pos2=lower_bound(sum2+1,sum2+1+n,r)-sum2;
			if(sum2[pos2]>r||pos2>n){
				pos2--;
			}
			int pos=min(pos1,pos2);
			cout<<b+sum1[pos]<<' ';
		}
		cout<<'\n';
	}
	if(c==1||c==4||c==5){
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,ti;
			cin>>b>>y>>ti;
			int pos=lower_bound(x+1,x+1+n,y)-x; 
			ti-=abs(x[pos]-y);
			int last=pos;
			int f=1,ok=0,cnt=0;
			while(ti>=0){
				if(ti<0||pos<1||pos>n) break;
				if(cnt==2){
					cout<<b<<' ';
					ok=1;
					break;
				}
				if(f){
					if(abs(x[pos]-x[last])>ti){
						cout<<b<<' ';
						ok=1;
						break;
					}
					else{
						ti-=abs(x[pos]-x[last]);
						if(b<a[pos]){
							cnt++;
							swap(last,pos);
							pos--;
							f=0;
						}
						else{
							b+=a[pos];
							cnt=0;
							last=pos;
							pos++;
						}
					}
				}
				else{
					if(abs(x[pos]-x[last])>ti){
						cout<<b<<' ';
						ok=1;
						break;
					}
					else{
						ti-=abs(x[pos]-x[last]);
						if(b<a[pos]){
							cnt++;
							swap(last,pos);
							pos++;
							f=1;
						}
						else{
							b+=a[pos];
							cnt=0;
							last=pos;
							pos--;
						}
					}
				}
			}
			if(ok) continue;
			else cout<<b<<' ';
		}
		cout<<'\n';
	}
		
	
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}



	return 0;
}

