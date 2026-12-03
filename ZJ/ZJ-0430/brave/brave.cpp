#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q;
int a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		int y,turn;
		long long b,r;
		int p,np,left,right;
		int cnt=0;
		while(q--){
			cin>>b>>y>>r;
			turn=1;
			cnt=0;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			p=lower_bound(x+1,x+n+1,y)-x;
			if(p>n||x[p]-y>r){
				cout<<b<<' ';
				continue;
			}else{
				r-=x[p]-y;
				if(b>=a[p])b+=a[p],left=right=p;
				else turn=(turn+1)%2,left=p,right=p-1,cnt=1;
			}
			int tree=0;
			while(true){
				if(turn==0)np=left-1;
				else np=right+1;
				if(np<1||np>n)break;
				if(abs(x[p]-x[np])>r)break;
				r-=abs(x[p]-x[np]);
				p=np;
				if(b>=a[np]){
					b+=a[np];
					if(turn==0)left--;
					else right++;
					cnt=0;
				}else{
					turn=(turn+1)%2;
					cnt++;
					if(cnt==2)break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	} 
	return 0;
}