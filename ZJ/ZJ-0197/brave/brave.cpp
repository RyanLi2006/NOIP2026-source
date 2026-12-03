#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+7;
int n,q;
int b,y,r;
int a[N],x[N],la[N],cnt[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],la[i]=a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
    	cin>>b>>y>>r;
	    int ui=upper_bound(x+1,x+1+n,y)-x,lst=1;
	    for(int i=1;i<=n;i++) a[i]=la[i],cnt[i]=0;
	    while(r>=0){
	    	if(ui>n||ui<0) break;
	        int dis=abs(x[ui]-y);
	        r-=dis;
	        if(r<0) break;
			y=x[ui];
	        if(a[ui]<=b) {
	        	b+=a[ui],a[ui]=0,ui+=lst;
			}
	        else {
	        	cnt[ui]++;
	        	if(cnt[ui]>=2) break;
				ui-=lst;
				lst=-lst;
			}
	    }
	    cout<<b<<' ';
	}
    cout<<'\n';
}
bool check(int xx){
	if(b<cnt[xx]) return 0;
	if(x[xx]-y>r) return 0;
	return 1;
}
void solve2(){
	cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],la[i]=la[i-1]+a[i],cnt[i]=max(cnt[i-1],a[i]-la[i-1]);
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
    	cin>>b>>y>>r;
	    int l=1,rr=n,mid,ans=0;
		while(l<=rr){
			mid=l+rr>>1;
			if(check(mid)) l=mid+1,ans=mid;
			else rr=mid-1;
		}
		b+=la[ans];
	    cout<<b<<' ';
	}
    cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
    cin>>c>>T;
	if(c>=15&&c<=17) while(T--) solve2();
    else while(T--) solve();
	return 0;
}
/*
freoepn
chzx_AT AK NGOI!!!!!
ps:AT is a boy.His name is ftb.
*/