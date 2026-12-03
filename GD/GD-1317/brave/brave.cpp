#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int n,q,b,y,t;
struct node{
	int val,pos;
}a[maxn];
bool cmp(node a,node b){
	return a.pos<b.pos;
}
bool way=1;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].val;
	}
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	sort(a+1,a+n+1,cmp);
	while(q--){
		way=1;
		cin>>b>>y>>t;
		int l=0,r=n+1;
		while(l<r){
			int mid=(l+r)/2;
			if(a[mid].pos<y){
				l=mid+1;
			}else r=mid;
		}
//		cout<<l<<"QAQ ";
		r=l;
		l=max(0LL,l-1);
		int now=y;
		while(r-l-1<n){
			if(way){//ÕýÏò 
				if(r>n||a[r].pos-now>t)break;
				t-=abs(now-a[r].pos);
				now=a[r].pos;
				if(b>=a[r].val){
					b+=a[r].val;
					r++;
				}else{
					way=0;
					if(l<1||b<a[l].val)break;
				}
			}else{
				if(l<1||now-a[l].pos>t)break;
				t-=abs(now-a[l].pos);
				now=a[l].pos;
				if(b>=a[l].val){
					b+=a[l].val;
					l--;
				}else{
					way=1;
					if(r>n||b<a[r].val)break;
				}
			}
		}
		if(q==0){
			cout<<b;
			break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C;
	cin>>C;
	int T=1;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
