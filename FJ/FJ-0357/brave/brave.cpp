#include <bits/stdc++.h>
#define int long long
using namespace std;
struct tututu{int a,x;}m[500005];
bool cmp(tututu a,tututu b){return a.x<b.x;}
void work(){ 
	int n,q;cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>m[i].a;
	for (int i=1;i<=n;i++) {
		cin>>m[i].x;
	}
	sort(m+1,m+n+1,cmp);
	for (int i=1;i<=q;i++){
		int b,yy,r,pos;cin>>b>>yy>>r;
		if (yy>m[n].x) {
			cout<<b<<" ";
			continue;
		}
		int lo=1,hi=n;
		while (lo<hi){
			int mid=(lo+hi)>>1;
			if (m[mid].x<yy) lo=mid+1;
			else hi=mid-1;
	//		cout<<lo<<" "<<hi<<"\n";
		} 
		pos=hi;
		int j=pos;
		while(j<n){//挑战第j+1只 
			if (b>=m[j+1].a&&abs(m[j+1].x-yy)<=r) {
			//	cout<<j<<"qian";
				b+=m[j+1].a;j++;
			}else break;
		}
		r-=(m[j+1].x-yy);
		if (r==0) {
			cout<<b<<" ";
			continue;
		}
		r-=(m[j+1].x-yy);//往回走回y;
		if (r==0) {
			cout<<b<<" ";
			continue;
		}
		j=pos+1;
		while (j>1){//挑战第i-1只 
			if (b>=m[j-1].a&&abs(yy-m[j-1].x)<=r) {
			//	cout<<j<<"hou";
				b+=m[j-1].a;j--;
			}else break;
		}
		cout<<b<<" ";
	} 
	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while (t--) work();
}
//1 1
//6 1
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10

