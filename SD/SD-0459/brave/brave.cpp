#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define endl "\n"
const int N=5e5+10;
struct node{
	int a,x;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
void sovle(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].a;
	for(int i=1;i<=n;i++) cin>>a[i].x;
	a[n+1].x=1e18+10; 
	sort(a+1,a+1+n,cmp);
	while(q--){
		int b,y,time,l=1,r=n+1,ans=1;
		cin>>b>>y>>time;
		while(a[ans].x<y&&ans<=n+1)ans++;
		if(ans>=n+1){
			cout<<b<<" ";
			continue;
		}
		int o=1;
		while(time>0){
			time-=abs(a[ans].x-y);
			y=a[ans].x;
			if(time<0)break;
			if(a[ans].a>=b&&a[ans-o].a>b)break;
			if(a[ans].a<=b){
				b+=a[ans].a,ans+=o,a[ans-1].a=0;
			}else{
				o=-o,ans+=o;
			}
			if(ans>n||ans<1)break;
		}
		cout<<b<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		sovle();
		cout<<endl;
	}
	return 0;
}

