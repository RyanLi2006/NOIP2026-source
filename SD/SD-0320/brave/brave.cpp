#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
int xxx[500007];
int a[500007];
int b,yyy,r;
int f;
bool v[500007];
int s[500007];
int cr[500007];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>xxx[i];
		if(c==0||c==15||c==16||c==17){
			a[0]=a[n+1]=0;
			s[1]=a[1];
			for(int i=2;i<=n;i++)s[i]=s[i-1]+a[i];
			cr[1]=a[1];
			for(int i=1;i<=n;i++){
				if(s[i-1]+cr[i-1]>=a[i])cr[i]=cr[i-1];
				else cr[i]=a[i]-s[i-1];
			}
			while(q--){
				cin>>b>>yyy>>r;
				int pos1=upper_bound(cr+1,cr+1+n,b)-cr-1;
				int pos2=upper_bound(xxx+1,xxx+1+n,yyy+r)-xxx-1;
				if(pos1<pos2)cout<<b+s[pos1]<<' ';
				else cout<<b+s[pos2]<<' ';
			}
			cout<<endl;
			continue;
		}
		while(q--){
			for(int i=0;i<=n+1;i++)v[i]=0;
			cin>>b>>yyy>>r;
			f=1;
			int pos=lower_bound(xxx+1,xxx+n+1,yyy)-xxx;
			if(xxx[pos]-yyy>r){cout<<b<<' ';continue;}
			r-=(xxx[pos]-yyy);
			a[0]=a[n+1]=0;
			while(r>=0){
				if(b>=a[pos]&&!v[pos]){b+=a[pos];v[pos]=1;}
				else f=-f;
				//cout<<a[pos]<<'|';
				if(pos>n&&f==1)break;
				if(pos<1&&f==-1)break;
				if(abs(xxx[pos+f]-xxx[pos])>r)break;
				r-=abs(xxx[pos+f]-xxx[pos]);
				pos+=f;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
