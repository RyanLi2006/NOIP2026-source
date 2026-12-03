//freopen!!!!

#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=5e5+5;
int c;
int n,q;
int a[N],x[N],b,y,r;
int pos,di=1,st[N];//A
int pre[N],need[N];//C
//algorithms

//functions
void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	if(c==1||c==2||c==4||c==5||c==6) {//c==0?
		while(q--) {
			cin>>b>>y>>r;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			di=1;
//			cout<<pos<<"pos??? ";
			for(int i=1;i<=r;++i) {
				if(pos<1||pos>n)break;
				y+=di;
//				cout<<"pos:"<<pos<<" "<<"y:"<<y<<" "<<"b:"<<b<<" ";
				if(x[pos]==y) {
//					cout<<a[pos]<<" ";
					if(a[pos]<=b) {
						if(st[pos]==1) {
							pos+=di;
							continue;
						}
						st[pos]=1;
						b+=a[pos]; 
						pos+=di;
					}
					else {
						di*=-1;
						pos+=di;
					}
				}
//				cout<<"\n";
			}
			cout<<b<<" ";
			for(int i=1;i<=n;++i)st[i]=0;
//			if(q!=1)cout<<" ";
		}
		cout<<"\n";
	}
	else if(c==0||c==15||c==16||c==17) {//now playing:pigstep
		for(int i=1;i<=n;++i)pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;++i)need[i]=max(need[i-1],a[i]-pre[i-1]);
		while(q--) {
			cin>>b>>y>>r;
			int far=min(upper_bound(x+1,x+n+1,y+r)-x,upper_bound(need+1,need+n+1,b)-need)-1;
			cout<<pre[far]+b<<" ";
		}
		cout<<"\n";
	}
	else {
		while(q--) {
			cin>>b>>y>>r;
			cout<<b<<" ";
		}
		cout<<"\n";
	} 
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int t;cin>>c>>t;
	while(t--)solve();
	//could special point C give me some points?
	//555
	//whk(except Chinese)is easier than OI
	return 0;
}
//writer:Danny_F61
//luogu uid:1813223
/*
0 1
3 2
1 4 10
1 3 5
1000 0 2
1 -1 10000

*/
