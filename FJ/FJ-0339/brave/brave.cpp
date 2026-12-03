#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//#define DEBUG
#ifdef DEBUG
	#define bug(t,x) cout<<string(t,'\t')<<#x<<':'<<x<<endl
#else
	#define bug(t,x) (void)0
#endif

const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N],b[N],y[N],r[N];

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int j=1;j<=q;j++)cin>>b[j]>>y[j]>>r[j];
	for(int j=1;j<=q;j++){
		bug(0,j);
		ll time=0,curb=b[j],cury=y[j];
		bool fx=1;
		int il,ir;
		ir=lower_bound(x+1,x+n+1,cury)-x;
		il=ir-1;
		while(time<=r[j]){
			bug(1,"!!!");
			bug(1,il);
			bug(1,ir);
			bug(1,time);
			bug(1,fx);
			bug(1,curb);
			bug(1,cury);
			if((il<1&&!fx)||(ir>n&&fx)||(a[il]>curb&&a[ir]>curb))break;
			if(fx){
				if(time+x[ir]-cury<=r[j]){
					time+=x[ir]-cury;
					cury=x[ir];
					if(curb>=a[ir]){
						curb+=a[ir];
						ir++;
					}
					else{
						fx^=1;
					}
				}
				else{
					break;
				}
			}
			else{
				if(time+cury-x[il]<=r[j]){
					time+=cury-x[il];
					cury=x[il];
					if(curb>=a[il]){
						curb+=a[il];
						il--;
					}
					else{
						fx^=1;
					}
				}
				else{
					break;
				}
			}
			bug(1,time);
			bug(1,fx);
			bug(1,curb);
			bug(1,cury);
		}
		cout<<curb<<" \n"[j==q];
	}
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)solve();

	return 0;
}

