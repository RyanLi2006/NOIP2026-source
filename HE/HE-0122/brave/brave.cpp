#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q;
long long a[N],vc[N];

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,_;
	cin>>_>>t;
	while(t--){
		map<int,int> p;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			int pos;
			cin>>pos;
			p[pos]=a[i];
		}
		for(int i=1;i<=q;i++){
			long long b;
			int y,r;
			memset(vc,0,sizeof vc);
			cin>>b>>y>>r;
			int dir=1,f=0;r++; 
			while(r--){
				//cout<<"1";
				y+=dir;
				if(p[y]||!vc){
					if(b>=p[y])b+=p[y],vc[y]=1,f=0;
					else {
						dir=-1;
						if(f==1)break;
						f=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 

